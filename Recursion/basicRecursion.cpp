#include <iostream>
using namespace std;

void fun1(int number) {

    if (number > 0)
    {
        /* code */
        cout << number;
        fun1(number - 1);
    }

    return;
    
}

int main() {

    int num1 = 3;

    fun1(num1);
    return 0;
}