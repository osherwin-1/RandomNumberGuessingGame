// RandomNumberGuessingGame.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <random>
using namespace std;
int main() //This program generates a random number then counts how many tris it takes the user to guess it.
{
	std::random_device rd;  // seed random number generator
	std::mt19937 gen(rd()); // random number engine
	std::uniform_int_distribution<> distr(1, 1000);
	int numRandom = distr(gen); // generate random number
	int numGuess = 0;
	int tries = 0;
	cout << "Guess a number between 1 and 1000: ";
	cin >> numGuess;
	if (numGuess < 1 || numGuess > 1000) //Invalid input is rejected and user is prompted again to enter a number
	{
		cout << "Your guess is out of range. Please guess a number between 1 and 1000: ";
		cin >> numGuess;
	}
	while (numGuess != numRandom)
	{
		if (numGuess > numRandom)
		{ //If the number is too high the user is told and prompted again to enter a number
			cout << "Too high, try again: " << endl;
			cin >> numGuess;
			tries++;
		}
		else if (numGuess < numRandom)
		{ //If the number is too low the user is told and prompted again to enter a number
			cout << "Too low, try again: " << endl;
			cin >> numGuess;
			tries++; 
		}
	}
	if (numGuess == numRandom)
	{ //If the number is guessed correctly the game ends and the user to told how many tries it took
		tries++;
		cout << "The number was " << numRandom << "!" << endl;
		cout << "It only took you " << tries << " tries to guess the number!" << endl;
	}
}
