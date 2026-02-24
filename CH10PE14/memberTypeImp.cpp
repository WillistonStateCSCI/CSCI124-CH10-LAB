  
#include <iostream>
#include <string>
#include "memberType.h"
 
using namespace std; 

void memberType::setMemberInfo(string ID, string fName, 
                               string lName, int bPurchased, 
                               double amount)
{
    memberID = ID;
    firstName = fName;
    lastName = lName;

    booksPurchased = bPurchased;
    amountSpent = amount;
}

void memberType::setMemberID(string ID)
{
    memberID = ID;
}

void memberType::setName(string fName, string lName)
{
    firstName = fName;
    lastName = lName;
}

bool memberType::isMemberID(string ID) const
{
    return (memberID == ID);
}

int memberType::getBooksPurchased() const
{
    return booksPurchased;
}

double memberType::getTotalAmountSpent() const
{
    return amountSpent;
}

void memberType::purchaseBook(double amount)
{
    booksPurchased++;
    amountSpent = amountSpent + amount;
}

void memberType::resetbooksBoughtAndAmount()
{
    booksPurchased = 0;
    amountSpent = 0;
}


void memberType::printMemberID() const
{
    cout << "Member ID: " << memberID << endl;
}

void memberType::printName() const
{
    cout << "Name: " << firstName << " " << lastName << endl;
}

void memberType::printInfo() const
{
    cout << "Member ID: " << memberID << endl;
    cout << "Name: " << firstName << " " << lastName << endl;
    cout << "Number of Books Bought: " << booksPurchased << endl;
    cout << "Total Amount Spent: " << amountSpent << endl;
}

memberType::memberType()
{
    memberID = "";
    firstName = "";
    lastName = "";

    booksPurchased = 0;
    amountSpent = 0;
}
