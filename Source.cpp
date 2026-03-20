#include <iostream>
#include <string>

using namespace std;

int firstDigit(int x);			// function prototype
int lastDigit(int x);
int digitCount(int x);

int main()
{
	string input;				// variable to hold user input
	int n;

	while (true)				// loop until user decides to quit
	{
		cout << "Enter number or Q to quit: ";
		cin >> input;

		if (input == "Q" || input == "q")
			break;

		n = stoi(input);

		cout << "First digit: " << firstDigit(n);
		cout << " Last digit: " << lastDigit(n);
		cout << " Number of digits: " << digitCount(n) << endl;
	}

	return 0;
}

int firstDigit(int x)			// function definition
{
	if (x < 0)
		x = x * -1;

	while (x >= 10)
		x = x / 10;

	return x;
}

int lastDigit(int x)		// function definition
{
	if (x < 0)
		x = x * -1;

	return x % 10;
}

int digitCount(int x)		// function definition
{
	if (x < 0)
		x = x * -1;

	if (x == 0)
		return 1;

	int count = 0;				// count variable to hold the number of digits
	while (x > 0)
	{
		x = x / 10;
		count++;
	}

	return count;
}