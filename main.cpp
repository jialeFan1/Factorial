#include <iostream>
using namespace std;

void PrintFactorial(int factCounter, int factValue){
    int nextCounter;
    int nextValue;

    if (factCounter == 0) {            // Base case: 0! = 1
        cout << "1" << endl;
    }
    else if (factCounter == 1) {       // Base case: Print 1 and result
        cout << factCounter << " = " << factValue << endl;
    }
    else {                             // Recursive case
        cout << factCounter << " * "; //3 x
        nextCounter = factCounter - 1; // = 2
        nextValue = nextCounter * factValue; // 3 x 2
        PrintFactorial( nextCounter, nextValue );

    }
}

int main() {
    int userVal;

    cin >> userVal;
    cout << userVal << "! = ";
    PrintFactorial(userVal, userVal);

    return 0;
}