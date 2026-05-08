#include <iostream>
#include <string>
using namespace std;

int main()
{
    string customerName;
    string pickupLocation;
    string destination;
    int distance;
    float fare;

    cout << "===== Taxi Booking System =====" << endl;

    cout << "Enter Customer Name: ";
    getline(cin, customerName);

    cout << "Enter Pickup Location: ";
    getline(cin, pickupLocation);

    cout << "Enter Destination: ";
    getline(cin, destination);

    cout << "Enter Distance (KM): ";
    cin >> distance;

    fare = distance * 2000;

    cout << "\n===== Booking Details =====" << endl;
    cout << "Customer Name: " << customerName << endl;
    cout << "Pickup Location: " << pickupLocation << endl;
    cout << "Destination: " << destination << endl;
    cout << "Distance: " << distance << " KM" << endl;
    cout << "Total Fare: " << fare << " IQD" << endl;

    if (distance > 20)
    {
        cout << "Discount Applied: 10%" << endl;
        fare = fare - (fare * 0.10);
        cout << "Final Fare: " << fare << " IQD" << endl;
    }

    cout << "\nThank You For Using Our Taxi Service" << endl;

    return 0;
}
