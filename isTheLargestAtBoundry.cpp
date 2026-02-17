#include <iostream>
#include <iomanip>
using namespace std;

bool isTheLargestAtBoundary(int &largest, int &count);

int main()
{
    int largest = 0;
    int count = 0;

    bool atBound = isTheLargestAtBoundary(largest, count);

    cout << "Count: " << count;
    cout << " At boundary: " << boolalpha << atBound;
    cout << " Largest: " << largest << endl;

    return 0;
}

bool isTheLargestAtBoundary(int &largest, int &count)
{
    largest = 0;
    count = 0;

    int first = 0;
    int last = 0;
    int num = 0;
    int zeroCounter = 0;

    bool atBoundary = false;

    cout << "Please enter a list of numbers ending with 0 and 0: " << endl;

    while (zeroCounter < 2)
    {
        cin >> num;

        if (num == 0)
        {
            zeroCounter++;
        }
        else
        {
            zeroCounter = 0;

            if (num > 0)
            {
                if (count == 0)
                {
                    first = num;
                }

                last = num;

                if (num > largest)
                {
                    largest = num;
                }

                count++;
            }
        }
    }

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