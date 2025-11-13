/*
 Project Name : Program5RandomNumberGuessingGameGabrielCabral
 File Name : Program5RandomNumberGuessingGameGabrielCabral.cpp
 Programmer : Gabriel Cabral
 Date : 11/12/25
 Requirements:
 Generate random numbers using the C++ random library.
 Use loops with sentinel conditions to continue until correct guess.
 Provide meaningful feedback to the user and count attempts.
*/
/*
Setup a random numer engine
setup an integer distribution for range 1-1000
generate random numer
Guess counter
repeat
*/

#include <iostream>
#include <random>
using namespace std;

int main()
{
    random_device engine;
    uniform_int_distribution<int> randomInt(1, 100);

    int target = randomInt(engine);
    int guess, guessCount = 0;

    cout << "Guess the number (1-100): ";
    do {
        cin >> guess;
        guessCount++;
        if (guess > target)
            cout << "Too high, try again: ";
        else if (guess < target)
            cout << "Too low try again: ";
    } while (guess != target);
    cout << "Correct. You guessed in " << guessCount << " tries." << endl;
    return 0;
}
