// Generate RN.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	srand(time(0)); 
	int number = rand() % 10 + 1;
	int guess;

	cout << " Guess a number between 1 and 10: ";
	cin >> guess;
	while (guess != number) {
		if (guess > number) {
			cout << " Too high! Try again:";
		}
		else {
			cout << "Too low! Try Again:";

		}
		cin >> guess;

		}
	cout << " correct!";
	return 0;


}

