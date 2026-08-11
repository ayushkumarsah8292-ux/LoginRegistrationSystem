#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Registration Function
void registerUser()
{
    string username, password;
    string user, pass;
    bool found = false;

    cout << "\n===== User Registration =====\n";

    cout << "Enter Username : ";
    cin >> username;

    cout << "Enter Password : ";
    cin >> password;

    // Input Validation
    if (username.empty())
    {
        cout << "\nUsername cannot be empty!\n";
        return;
    }

    if (password.empty())
    {
        cout << "\nPassword cannot be empty!\n";
        return;
    }

    if (password.length() < 6)
    {
        cout << "\nPassword must be at least 6 characters long!\n";
        return;
    }

    // Check Duplicate Username
    ifstream infile("users.txt");

    while (infile >> user >> pass)
    {
        if (user == username)
        {
            found = true;
            break;
        }
    }

    infile.close();

    if (found)
    {
        cout << "\nUsername already exists!\n";
    }
    else
    {
        ofstream outfile("users.txt", ios::app);

        outfile << username << " " << password << endl;

        outfile.close();

        cout << "\nRegistration Successful!\n";
    }
}

// Login Function
void loginUser()
{
    string username, password;
    string user, pass;
    bool found = false;

    cout << "\n===== User Login =====\n";

    cout << "Enter Username : ";
    cin >> username;

    cout << "Enter Password : ";
    cin >> password;

    ifstream infile("users.txt");

    while (infile >> user >> pass)
    {
        if (user == username && pass == password)
        {
            found = true;
            break;
        }
    }

    infile.close();

    if (found)
    {
        cout << "\nLogin Successful!\n";
    }
    else
    {
        cout << "\nInvalid Username or Password!\n";
    }
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n=====================================\n";
        cout << " Login and Registration System\n";
        cout << "=====================================\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter Your Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            registerUser();
            break;

        case 2:
            loginUser();
            break;

        case 3:
            cout << "\nThank You for Using the Program!\n";
            break;

        default:
            cout << "\nInvalid Choice! Please Try Again.\n";
        }

    } while (choice != 3);

    return 0;
}