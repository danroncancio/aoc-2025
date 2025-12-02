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
        int distance = std::stoi(line.substr(1));
        
        std::cout << direction << " " << distance << std::endl;

        if (direction == "R")
        {
            for (int i = 0; i < distance; i++)
            {
                dial_value++;
                if (dial_value > 99)
                {
                    dial_value = 0;
                }

                if (dial_value == 0)
                {
                    password++;
                }
            }
        }
        else if (direction == "L")
        {
            for (int i = 0; i < distance; i++)
            {
                dial_value--;
                if (dial_value < 0)
                {
                    dial_value = 99;
                }

                if (dial_value == 0)
                {
                    password++;
                }
            }
        }
        
        std::cout << dial_value << std::endl;
    }

    std::cout << "password: " << password << std::endl;

    return 0;
}

