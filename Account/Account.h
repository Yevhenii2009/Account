#pragma once 
#include <string>

class Account
{
public:
    // Constructors
    Account();
    Account(const std::string& owner, double balance);

    // Deposit money
    void deposit(double money);

    // Apply interest to current balance
    void calculateInterest();

    // Print account information
    void print() const;

    // Static getter/setter
    static double getInterestRate();
    static void setInterestRate(double rate);

    // Static function that returns number of created accounts
    static int getNumberOfAccounts();

private:
    // Object data
    std::string owner;
    double balance;

    // Shared data for ALL accounts
    static double interestRate;

    // Counts all created accounts
    static int accountCounter;

    // Used only once during static initialization
    static double initializeRate();
};

void Chapter_Demo();