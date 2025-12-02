#include <iostream>
#include <fstream>
#include <string>

int main()
{
    std::ifstream input("input");
    if (!input.is_open())
    {
        std::cerr << "Error opening file!" << std::endl;

        return 1;
    }

    int dial_value = 50;
    int password = 0;

    std::string line;
    while (std::getline(input, line))
    {
        std::string direction = line.substr(0, 1);
        std::string distance = line.substr(1);
        
        std::cout << direction << " " << distance << std::endl;

        if (direction == "R")
        {
            dial_value = (dial_value + std::stoi(distance)) % 100;
        }
        else if (direction == "L")
        {
            dial_value = (dial_value - std::stoi(distance) + 100) % 100;
        }

        if (dial_value == 0)
        {
            password += 1;
        }
        
        std::cout << dial_value << std::endl;
    }

    std::cout << "password: " << password << std::endl;

    return 0;
}

