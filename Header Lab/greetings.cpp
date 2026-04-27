#include "greetings.h"
#include <iostream>

void sayHello(std::string name){
    std::cout <<  "Hello " << name << std::endl;
}

void sayGoodbye(std::string name){
    std::cout <<  "Bye " << name << std::endl;
}

int countChars(std::string s){
    
    return s.size();
}