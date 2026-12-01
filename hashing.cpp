#include <iostream>
#include <string>
#include <functional>

int main() {
    std::hash<std::string> string_hash;
    std::cout << "Hash of 'Hello': " << string_hash("Hello") << '\n';
    return 0;
}   
