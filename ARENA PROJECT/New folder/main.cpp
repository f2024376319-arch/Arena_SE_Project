#include <iostream>
#include <cstdlib>
using namespace std;

void openHTML(string file) {
    string command = "start html/" + file;   // Windows
    system(command.c_str());
}

int main() {
    int choice;

    do {
        cout << "\n====================================\n";
        cout << "        ARENA TOURNAMENT SYSTEM       \n";
        cout << "====================================\n";
        cout << "1. Register User\n";
        cout << "2. Create League\n";
        cout << "3. Create Tournament\n";
        cout << "4. Open Game Hub\n";
        cout << "5. Spectator View\n";
        cout << "0. Exit\n";
        cout << "------------------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "User registered successfully.\n";
            openHTML("register.html");
            break;

        case 2:
            cout << "League created successfully.\n";
            openHTML("create_league.html");
            break;

        case 3:
            cout << "Tournament created successfully.\n";
            openHTML("create_tournament.html");
            break;

        case 4:
            cout << "Opening Game Hub...\n";
            openHTML("game_hub.html");
            break;

        case 5:
            cout << "Opening Spectator View...\n";
            openHTML("spectator_view.html");
            break;

        case 0:
            cout << "Exiting ARENA. Goodbye!\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 0);

    return 0;
}
