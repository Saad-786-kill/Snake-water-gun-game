#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// Function to handle the game logic
// Returns 1 if player wins, -1 if computer wins, 0 for a tie
int determineOutcome(char userChoice, char compChoice) {
    if (userChoice == compChoice) {
        return 0; // Tie
    }

    // Snake drinks Water (Snake wins)
    // Water ruins Gun (Water wins)
    // Gun shoots Snake (Gun wins)
    if ((userChoice == 's' && compChoice == 'w') ||
        (userChoice == 'w' && compChoice == 'g') ||
        (userChoice == 'g' && compChoice == 's')) {
        return 1; // User wins
    }

    return -1; // Computer wins
}

int main() {
    // Seed the random number generator
    srand(static_cast<unsigned int>(time(0)));
    
    char choices[] = {'s', 'w', 'g'};
    char userChoice;
    bool playAgain = true;

    cout << "========================================" << endl;
    cout << "Welcome to the Snake, Water, Gun Game!" << endl;
    cout << "========================================" << endl;
    cout << "Rules:" << endl;
    cout << "- Snake (s) drinks Water (w)" << endl;
    cout << "- Water (w) ruins Gun (g)" << endl;
    cout << "- Gun (g) shoots Snake (s)" << endl;

    while (playAgain) {
        cout << "\nEnter your choice (s for Snake, w for Water, g for Gun, or q to quit): ";
        cin >> userChoice;

        if (userChoice == 'q' || userChoice == 'Q') {
            break;
        }

        // Validating user input
        if (userChoice != 's' && userChoice != 'w' && userChoice != 'g') {
            cout << "Invalid choice! Please enter 's', 'w', or 'g'." << endl;
            continue;
        }

        // Generating computer's choice
        int compIndex = rand() % 3;
        char compChoice = choices[compIndex];

        cout << "You chose: ";
        if (userChoice == 's') cout << "Snake";
        else if (userChoice == 'w') cout << "Water";
        else cout << "Gun";
        
        cout << " | Computer chose: ";
        if (compChoice == 's') cout << "Snake";
        else if (compChoice == 'w') cout << "Water";
        else cout << "Gun";
        cout << endl;

        // Determine outcome
        int result = determineOutcome(userChoice, compChoice);

        if (result == 0) {
            cout << "Result: It's a tie!" << endl;
        } else if (result == 1) {
            cout << "Result: Congratulations! You win!" << endl;
        } else {
            cout << "Result: Oh no! Computer wins!" << endl;
        }

        char playMore;
        cout << "\nDo you want to play again? (y/n): ";
        cin >> playMore;
        if (playMore != 'y' && playMore != 'Y') {
            playAgain = false;
        }
    }

    cout << "Thanks for playing! Goodbye!" << endl;
    return 0;
}
