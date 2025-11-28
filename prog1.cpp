#include <iostream>
#include <string>
using namespace std;
class Train // CLASS TRAIN
{
private:
    int trainNo;
    string trainName;
    string source;
    string destination;
    string trainTime;

public:
    Train() // DEFAULT CONSTRUCTOR
    {
        trainNo = 0;
        trainName = "";
        source = "";
        destination = "";
        trainTime = "";
    }
    Train(int no, string name, string src, string dest, string time) // PARAMETERIZED CONSTRUCTIOR
    {
        trainNo = no;
        trainName = name;
        source = src;
        destination = dest;
        trainTime = time;
    }
    void inputTrainDetails() // TRAIN DETAILS INPUT
    {
        cout << "Enter Train No : ";
        cin >> trainNo;
        cin.ignore();
        cout << "Enter Train Name : ";
        getline(cin, trainName);
        cout << "Enter Source : ";
        getline(cin, source);
        cout << "Enter Destination : ";
        getline(cin, destination);
        cout << "Enter Train Time : ";
        getline(cin, trainTime);
    }
    void displayTrainDetails() // TRAIN DETAILS OUTPUT
    {
        cout << "Train No : " << trainNo << endl;
        cout << "Train Name : " << trainName << endl;
        cout << "Source : " << source << endl;
        cout << "Destination : " << destination << endl;
        cout << "Train Time : " << trainTime << endl;
    }
    int getTrainNo()
    {
        return trainNo;
    }
};
class RailwaySystem // CLASS RAILWAY SYSTEM
{
private:
    Train trains[100];
    int totalTrains;

public:
    RailwaySystem() // RAILWAY SYSTEM
    {
        totalTrains = 0;
    }
    void addTrain() // ADD TRAIN
    {
        cout << endl
             << "Enter Details For Train " << totalTrains + 1 << " : " << endl;
        trains[totalTrains].inputTrainDetails();
        totalTrains++;
    }
    void displayAllTrains() // DISPLAY ALL TRAINS
    {
        if (totalTrains == 0) // IF STATEMENT
        {
            cout << "No Train Records Available" << endl;
            return;
        }
        for (int i = 0; i < totalTrains; i++) // FOR LOOP
        {
            cout << endl
                 << "Train " << i + 1 << " Details : " << endl;
            trains[i].displayTrainDetails();
        }
    }
    void searchTrainByNo(int num) // SEARCH TRAIN BY NO.
    {
        bool found = false;
        for (int i = 0; i < totalTrains; i++) // FOR LOOP
        {
            if (trains[i].getTrainNo() == num) // IF STATEMENT
            {
                cout << endl
                     << "Train Found" << endl;
                trains[i].displayTrainDetails();
                found = true;
                break;
            }
        }
        if (!found) // IF STATEMENT
        {
            cout << "Train With No " << num << " Not Found" << endl;
        }
    }
};
int main() // MAIN FUNCTION
{
    RailwaySystem system;
    int choice;
    cout << "Enter At Least Three Train Records Initially : " << endl;
    for (int i = 0; i < 3; i++) // FOR LOOP
    {
        system.addTrain();
    }
    do // DO...WHILE LOOP
    {
        cout << "Railway Reservation System Menu" << endl;
        cout << "1. Add New Train Records" << endl;
        cout << "2. Display All Train Records" << endl;
        cout << "3. Search Train By Number" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter Your Choice : " << endl;
        cin >> choice;
        switch (choice)
        {
        case 1:
            system.addTrain();
            break;
        case 2:
            system.displayAllTrains();
            break;
        case 3:
            int num;
            cout << "Enter Train Number To Search : ";
            cin >> num;
            system.searchTrainByNo(num);
            break;
        case 4:
            cout << "Exiting The Nystem. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice! Try again." << endl;
            break;
        }
    } while (choice != 4);
    return 0;
}
