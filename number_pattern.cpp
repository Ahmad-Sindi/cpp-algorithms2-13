/* Algorithm Challenge & Problem Solving
 * 13 - Number Pattern
 *
 * This program reads a positive number from the user and prints
 * a growing number pattern.
 *
 * The algorithm works by:
 *   1. Looping from 1 up to the input number.
 *   2. Printing each number 'i' exactly 'i' times.
 */

#include <iostream>
using namespace std;

// Reads a non-negative integer with validation.
int ReadPositiveNumber(string Message)
{
    int Number = 0;

    do
    {
        cout << Message << endl;
        cin >> Number;

        // Validation message
        if (Number < 0)
            cout << "Please enter a number that is zero or positive.\n";

    } while (Number < 0);

    return Number;
}

// Prints an increasing number pattern.
void PrintNumberPattern(int Number)
{
    for (int i = 1; i <= Number; i++) // Outer loop → controls row number
    {
        for (int j = 1; j <= i; j++) // Inner loop → prints current value 'i'
        {
            cout << i;
        }

        cout << endl; // Move to next line after each row
    }
}

int main()
{
    PrintNumberPattern(ReadPositiveNumber("Enter a Positive Number:\n"));
    return 0;
}
