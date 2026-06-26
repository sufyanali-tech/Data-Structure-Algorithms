#include <iostream>
using namespace std;

// int x = 0;  also use global variable for this 

int function(int number) {

    static int x = 0;

    if (number > 0)
    {
        /* code */
        x++;
        return function(number - 1) + x;
    }

    return 0;
    
}

int main() {

    
    int varaible;
    varaible = function(5);

    cout << varaible;

    return 0;
}