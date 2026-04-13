
#include <vector>
#include <string>
#include <iostream>
#include "symbolTable.h"

//store the verified variables
std::vector<std::string> table;


//verify that variable is not already in table
bool verify(std::string variable)
{

    //check to see if variable is already in table 
    //loop through table
    for(int i = 0; i < table.size(); i++)
    {
        if(variable == table[i])
        {
            return true;
        }
    }

    return false;

}


bool insert(std::string variable)
{
    //make sure variable does not already exist
    if (verify(variable))
    {
        return false; 
    }


    table.push_back(variable);
    return true;
}



void printTable()
{
    std::cout << "Symbol Table:\n";

    for (int i = 0; i < table.size(); i++)
    {
        std::cout << table[i] << std::endl;
    }
}