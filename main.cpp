#include <iostream>
#include <string>
#include <sstream>

int main() {
    std::string input;
    std::getline(std::cin, input);  // read "1 + 1"
    
    std::istringstream iss(input);
    int a, b;
    char op;

    iss >> a >> op >> b;

    // writecout your code here
    return 0;
}
