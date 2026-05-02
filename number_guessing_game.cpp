
//guessing gamee 🤭



#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    srand(time(0));
    int secret = rand() % 100 + 1;
    int guess;
    int attempts = 0;
    int maxAttempts = 7;

    cout << "========================================" << endl;
    cout << "         Number Guessing Game" << endl;
    cout << "              by Javeria" << endl;
    cout << "========================================" << endl;
    cout << "I have picked a number between 1 and 100." << endl;
    cout << "You have " << maxAttempts << " attempts to guess it!" << endl;
    cout << "========================================" << endl;

    while (attempts < maxAttempts) {
        cout << "\nAttempt " << attempts + 1 << " of " << maxAttempts << ": ";
        cin >> guess;

        attempts++;

        if (guess < 1 || guess > 100) {
            cout << "Please enter a number between 1 and 100!" << endl;
            attempts--;
            continue;
        }

        if (guess == secret) {
            cout << "\nCorrect! You guessed it in " << attempts << " attempt(s)!" << endl;

            if (attempts <= 3) {
                cout << "Amazing! You are a genius!" << endl;
            } else if (attempts <= 5) {
                cout << "Good job! Well played!" << endl;
            } else {
                cout << "You got it! But try to do better next time!" << endl;
            }
            break;
        } else if (guess < secret) {
            cout << "Too low! Try a higher number." << endl;
        } else {
            cout << "Too high! Try a lower number." << endl;
        }

        if (attempts == maxAttempts) {
            cout << "\nGame over! You ran out of attempts." << endl;
            cout << "The correct number was: " << secret << endl;
        }
    }

    cout << "\nThanks for playing! Goodbye!" << endl;
    cout << "========================================" << endl;

    return 0;
}