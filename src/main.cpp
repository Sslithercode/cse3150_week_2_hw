#include <iostream>
#include <string>
#include "greeting_utils.h"

int main() {
    std::string name;

    // Ensure prompt ends with newline
    std::cout << "Enter your name:" << std::endl;

    std::getline(std::cin, name);

    std::string message = GreetingUtils::create_message(name);
    char* c_message = GreetingUtils::format_as_c_string(message);

    // Greeting on its own line
    std::cout << c_message << std::endl;

    delete[] c_message;
    return 0;
}
