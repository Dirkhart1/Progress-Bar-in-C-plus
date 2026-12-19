#include <iostream>
using namespace std;

// Progress bar variables
int count = 0;
int store = 0;
char button;

void descision(char button)
{

    switch (button)
    {
    case '1':
        count++;
        break;
    case '2':
        store += count;
        count = 0;
        break;
    default:
        cout << "Invalid button pressed!" << endl;
        break;
    }
}

void displayProgressBar(int store)
{
    cout << endl
         << "<";

    for (int i = 0; i < 10; i += 1)
    {
        if (i < store)
        {
            cout << "=";
        }
        else
        {
            cout << " ";
        }
    }

    cout << ">" << endl;
}

int main()
{

    // Display progress bar
    while (1)
    {
        if (store >= 10)
        {
            cout << "Store is full!" << endl;
            break;
        }
        else
        {
            displayProgressBar(store);
            cout << "Current Store: " << store << endl;
            cout << "Current Count: " << count << endl;

            // button to add plus 1 count
            cout << "Press '1' to add 1 count | Press '2' to Store : ";
            cin >> button;

            descision(button);
        }
    }

    return 0;
}