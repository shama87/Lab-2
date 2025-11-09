#include <iostream>
#include <fstream>
#include <string>
#include <cctype>

bool isValidIdentifier(const std::string& candidate)
{
    if (candidate.empty())
    {
        return false;
    }

    if (!std::isalpha(candidate[0]) && candidate[0] != '_')
    {
        return false;
    }

    for (size_t i = 1; i < candidate.length(); ++i)
    {
        if (!std::isalnum(candidate[i]) && candidate[i] != '_')
        {
            return false;
        }
    }

    return true;
}

int main()
{
    std::string fileName;
    std::cout << "Enter the text file name (e.g., sample.txt): ";
    std::cin >> fileName;

    std::ifstream fin(fileName);

    if (!fin.is_open())
    {
        std::cout << "Error: Could not open file " << fileName << std::endl;
        return 1;
    }

    std::cout << "\n Identifier Check Results\n";

    std::string currentLine;
    while (std::getline(fin, currentLine))
    {
        if (isValidIdentifier(currentLine))
        {
            std::cout << "\"" << currentLine << "\" is valid" << std::endl;
        }
        else
        {
            std::cout << "\"" << currentLine << "\" is invalid" << std::endl;
        }
    }

    fin.close();

    return 0;
}
