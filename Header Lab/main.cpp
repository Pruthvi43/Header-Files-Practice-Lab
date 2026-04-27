#include <iostream>
#include "greetings.h"
using namespace std;

int main()
{
    sayHello("Alice");

    int n = countChars("Hi");
    cout << n << endl;
    
    sayGoodbye("Alice");
    
    return 0;
}