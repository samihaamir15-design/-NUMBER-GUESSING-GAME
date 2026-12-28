#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0));

    int secretNumber = rand() % 100 + 1;
    int guess;
    int attempts = 0;

    cout << "===== NUMBER GUESSING GAME =====" << endl;

    cout << "Guess a number between 1 and 100." << endl;

    while (true)
    {
        cout << "\nEnter your guess: ";
        cin >> guess;

        attempts++;

        if (guess < 1 || guess > 100)
        {
            cout << "Please enter a number between 1 and 100." << endl;
        }
        else if (guess < secretNumber)
        {
            cout << "Too Low! Try Again." << endl;
        }
        else if (guess > secretNumber)
        {
            cout << "Too High! Try Again." << endl;
        }
        else
        {
            cout << "Congratulations! You Win!" << endl;
            cout << "Correct Number: " << secretNumber << endl;
            cout << "Total Attempts: " << attempts << endl;

            break;
        }
    }

    return 0;
}
