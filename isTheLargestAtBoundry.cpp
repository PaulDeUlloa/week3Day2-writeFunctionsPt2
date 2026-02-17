#include <iostream>
#include <iomanip>
using namespace std;

// declaring our function
bool isTheLargestAtBoundary(int &largest, int &count);

int main()
{
    // our declared variables that get modified by our function
    int largest = 0;
    int count = 0;

    // where we call the function and this is where largest and count-
    // are passed as a reference
    bool atBound = isTheLargestAtBoundary(largest, count);

    // gets printed to the use at the end
    cout << "Count: " << count;
    cout << " At boundary: " << boolalpha << atBound;
    cout << " Largest: " << largest << endl;

    return 0;
}

bool isTheLargestAtBoundary(int &largest, int &count)
{
    // initial output vales being set to 0.
    largest = 0;
    count = 0;

    // variables that keep track of everything
    int first = 0;
    int last = 0;
    int num = 0;
    int zeroCounter = 0;

    bool atBoundary = false;

    cout << "Please enter a list of numbers ending with 0 and 0: " << endl;

    // while loop that continues to read until two zeros are in a row
    while (zeroCounter < 2)
    {
        cin >> num;

        // if user enters zero
        if (num == 0)
        {
            // increases zero counter
            zeroCounter++;
        }
        else
        {
            // any non zero input will reset the zero counter!
            zeroCounter = 0;

            // only allows positive numbers
            if (num > 0)
            {
                // when we get a positive number then it gets saves as first
                if (count == 0)
                {
                    first = num;
                }
                // then every positive number becomes the new last place
                last = num;

                // updates our largest value if the that number is larger
                if (num > largest)
                {
                    largest = num;
                }
                // increase count of our positive numbers
                count++;
            }
        }
    }
    // when we have a positive number we check if the largest is either first or last
    if (count > 0)
    {
        if (first == largest || last == largest)
        {
            atBoundary = true;
        }
        else
        {
            atBoundary = false;
        }
    }

    return atBoundary;
}