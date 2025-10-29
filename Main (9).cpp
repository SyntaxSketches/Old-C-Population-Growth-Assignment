#include <iostream>
using namespace std;

int main() {
    long currentPop;
    int growthRate;
    long annualPopIncrease;
    long estimatedPop;

    cout << "Enter Current World Population: ";
    cin >> currentPop;

    cout << "Enter Annual Population Growth Rate: ";
    cin >> growthRate;

    annualPopIncrease = (currentPop * growthRate) / 100;
    cout << "The annual pop increase is: " << annualPopIncrease << endl;

    estimatedPop = currentPop + annualPopIncrease;
    cout << "The estimated pop is: " << estimatedPop << endl;

    cout << endl;

    cout << "Estimated population after one year:     " << estimatedPop << endl;
    cout << "Estimated population after two years:    " << estimatedPop * 2 << endl;
    cout << "Estimated population after three years:  " << estimatedPop * 3 << endl;
    cout << "Estimated population after four years:   " << estimatedPop * 4 << endl;
    cout << "Estimated population after five years:   " << estimatedPop * 5 << endl;

    return 0;
}
