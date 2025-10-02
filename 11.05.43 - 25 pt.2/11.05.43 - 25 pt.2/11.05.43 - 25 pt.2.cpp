//Andrew Stein
//5/2/2023
//The purpose of this program is to display numbers 20 - 180 but only every 20

#include <iostream>
using namespace std;
int main()
{
    int runningTotal = 0;

    for (int i = 1; i < 10; i++) {
        runningTotal = i * 20;
        cout << runningTotal << endl;
    }
}// end of main
