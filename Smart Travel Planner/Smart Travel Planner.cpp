

#include <iostream>
#include <string>
using namespace std;

//funtion prototypes
int displayMenu();
int getDestination();
void getTripDetails(int &travelers, int &duration, double &budget);
double selectActivities();
double calculateAccommodation(int duration, int travelers, double nightlyRate);
double calculateTransport(int destination, int travelers);
double calculateFood(int travelers, int duration);
double calculateActivities(int travelers, double activityRatePerPerson);
double calculateTotalCost(int destination, int travelers, int duration, double accommodationCost, double transportCost, double foodCost, double activitiesCost);
void displayTripSummary(int destination, int travelers, int duration, double budget, double accommodationCost, double transportCost, double foodCost, double activitiesCost, double totalCost);

// main function
int main()
{
    int menuChoice = 0;

    // using do-while loop to display menu
    do
    {
        menuChoice = displayMenu();
        switch (menuChoice)
        {
        case 1:
        {
            int destination = getDestination();
            int travelers = 0;
            int duration = 0;
            double budget = 0.0;

            getTripDetails(travelers, duration, budget);
			double activityRate = selectActivities();
			double accommodationCost = 0.0, transportCost = 0.0, foodCost = 0.0, activitiesCost = 0.0;
			double totalCost = calculateTotalCost(destination, travelers, duration, accommodationCost, transportCost, foodCost, activitiesCost);
			displayTripSummary(destination, travelers, duration, budget, accommodationCost, transportCost, foodCost, activitiesCost, totalCost);
            break;
        }
        case 2:
			cout << "Thank you for using the Smart Travel Planner. Goodbye!" << endl;
			break;
		default:
			cout << "Invalid choice. Please try again." << endl;
			break;


        }
    }

}


int displayMenu()
{
    int choice = 0;
	cout << "Welcome to the Smart Travel Planner!" << endl;
	cout << "1. Plan a new trip" << endl;
	cout << "2. Exit" << endl;
	cout << "Please enter your choice (1 or 2): ";
    cin >> choice;
	return choice;
}

int getDestination()
{
    int choice = 0;

}


