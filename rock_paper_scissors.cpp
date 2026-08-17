#include <iostream>              // Used for input and output
#include <cstdlib>               // Used for rand() and srand()
#include <ctime>                 // Used for time()
using namespace std;             // Allows us to use cout and cin

int main()
{
    int user, computer;          // Stores user's and computer's choices

    cout << "ROCK PAPER SCISSORS" << endl;  // Displays game title
    cout << "1. Rock" << endl;                         // Displays Rock option
    cout << "2. Paper" << endl;                        // Displays Paper option
    cout << "3. Scissors" << endl;                     // Displays Scissors option

    cout << "Enter your choice: ";    // Asks user to enter choice
    cin >> user;                       // Takes user's choice

    srand(time(0));                    // Starts random number generation
    computer = rand() % 3 + 1;         // Generates computer choice from 1 to 3

    cout << "Computer choice: " << computer << endl;  // Displays computer choice

    if (user == computer)              // Checks if both choices are same
    {
        cout << "It's a Draw!" << endl; // Displays draw
    }
    else if ((user == 1 && computer == 3) ||   // Rock beats Scissors
             (user == 2 && computer == 1) ||   // Paper beats Rock
             (user == 3 && computer == 2))     // Scissors beats Paper
    {
        cout << "You Win!" << endl;            // Displays winning message
    }
    else
    {
        cout << "Computer Wins!" << endl;      // Displays losing message
    }

    return 0;                                  // Ends the program
}