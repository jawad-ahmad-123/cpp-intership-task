
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Function to check duplicate username
bool usernameExists(string username)
{
    ifstream file("users.txt");

    string savedUsername, savedPassword;

    while (file >> savedUsername >> savedPassword)
    {
        if (savedUsername == username)
        {
            return true;
        }
    }

    return false;
}

// Registration function
void registerUser()
{
    string username, password;

    cout << "\n===== REGISTRATION =====\n";

    cout << "Enter username: ";
    cin >> username;

    // Validate username
    if (username.length() < 3)
    {
        cout << "Username must contain at least 3 characters!\n";
        return;
    }

    // Check duplicate username
    if (usernameExists(username))
    {
        cout << "Username already exists! Try another.\n";
        return;
    }

    cout << "Enter password: ";
    cin >> password;

    // Validate password
    if (password.length() < 8)
    {
        cout << "Password must contain at least 8 characters!\n";
        return;
    }

    // Save credentials in file
    ofstream file("users.txt", ios::app);

    if (!file)
    {
        cout << "Error opening file!\n";
        return;
    }

    file << username << " " << password << endl;

    file.close();

    cout << "\nRegistration successful!\n";
}

// Login function
void loginUser()
{
    string username, password;

    cout << "\n===== LOGIN =====\n";

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ifstream file("users.txt");

    if (!file)
    {
        cout << "No registered users found!\n";
        return;
    }

    string savedUsername, savedPassword;

    bool loginSuccess = false;

    while (file >> savedUsername >> savedPassword)
    {
        if (savedUsername == username &&
            savedPassword == password)
        {
            loginSuccess = true;
            break;
        }
    }

    file.close();

    if (loginSuccess)
    {
        cout << "\nLogin successful!\n";
        cout << "Welcome, " << username << "!\n";
    }
    else
    {
        cout << "\nInvalid username or password!\n";
    }
}

// Main function
int main()
{
    int choice;

    do
    {
        cout << "\n================================\n";
        cout << " LOGIN AND REGISTRATION SYSTEM\n";
        cout << "================================\n";

        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";

        cout << "\nEnter your choice: ";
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
                cout << "\nProgram closed successfully!\n";
                break;

            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 3);

    return 0;
}
