#include <iostream>
using namespace std;

int main() {
    // Using a character array instead of the string class
    char input[100];

    while (true) {
        cout << "\nEnter a string (press ENTER for epsilon, type 'exit' to quit): ";
        cin.getline(input, 100);

        // Manual check for "exit"
        if (input[0] == 'e' && input[1] == 'x' && input[2] == 'i' && input[3] == 't' && input[4] == '\0') {
            cout << "Program terminated.\n";
            break;
        }

        // Reject null string (check if the first character is the null terminator)
        if (input[0] == '\0') {
            cout << "Rejected (null string epsilon is not accepted)\n";
            continue;
        }

        // DFA states
        int state = 0; // q0 = 0 (start), q1 = 1 (accept)
        int invalid = 0; // Using int instead of bool (0 = false, 1 = true)

        for (int i = 0; input[i] != '\0'; i++) {
            char c = input[i];
            if (c == 'a' || c == 'b') {
                state = 1;
            } else {
                cout << "Rejected (invalid character detected)\n";
                invalid = 1;
                break;
            }
        }

        if (invalid == 0 && state == 1) {
            cout << "Accepted\n";
        }
    }

    return 0;
}
