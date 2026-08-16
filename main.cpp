#include <iostream>
#include <filesystem>

using namespace std;
namespace fs = filesystem;

int main() {
    string folder = "TestFiles";

    cout << "=== File Organizer ===\n\n";

    fs::create_directory(folder + "/Images");
    fs::create_directory(folder + "/Documents");
    fs::create_directory(folder + "/Music");
    fs::create_directory(folder + "/Videos");

    for (const auto& file : fs::directory_iterator(folder)) {

        if (!file.is_regular_file()) {
            continue;
        }

        string extension = file.path().extension().string();

        if (extension == ".jpg" ||
            extension == ".png" ||
            extension == ".jpeg") {

            fs::rename(
                file.path(),
                folder + "/Images/" + file.path().filename().string()
            );
        }

        else if (extension == ".txt" ||
                 extension == ".pdf" ||
                 extension == ".docx") {

            fs::rename(
                file.path(),
                folder + "/Documents/" + file.path().filename().string()
            );
        }

        else if (extension == ".mp3" ||
                 extension == ".wav" ||
                 extension == ".flac") {

            fs::rename(
                file.path(),
                folder + "/Music/" + file.path().filename().string()
            );
        }

        else if (extension == ".mp4" ||
                 extension == ".mkv" ||
                 extension == ".avi") {

            fs::rename(
                file.path(),
                folder + "/Videos/" + file.path().filename().string()
            );
        }
    }

    cout << "Files organized successfully!\n";

    return 0;
}