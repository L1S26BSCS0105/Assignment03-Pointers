/*
 * Name       : Tahreem Fatima
 * Reg No     : L1S26BSCS0105
 * Assignment : 03 - Pointers
 * Question   : Q2 - Fuel Trip Planner
 */

#include <iostream>
using namespace std;

void tripPlan(int distance, int mileage, int tank, int* litres, int* stops);
int  tripCost(const int* litres, int price);

int main() {
    int distance, mileage, tank, price;

    cout << "Enter distance, mileage, tank size and fuel price: ";

    if (!(cin >> distance >> mileage >> tank >> price) ||
            distance <= 0 || mileage <= 0 || tank <= 0 || price <= 0) {

        cout << "Invalid input!" << endl;

        return 0;
    }

    int litres, stops;

    tripPlan(distance, mileage, tank, &litres, &stops); 

     cout << "One way" << endl;
     cout << "Litres needed: " << litres << endl;
     cout << "Refuel stops: " << stops << endl;
     cout << "Fuel cost: " << tripCost(&litres, price) << endl;

    tripPlan(distance * 2, mileage, tank, &litres, &stops);

      cout << "Round trip" << endl;
      cout << "Litres needed: " << litres << endl;

      cout << "Refuel stops: " << stops << endl;
      cout << "Fuel cost: " << tripCost(&litres, price) << endl;

    return 0;
}

void tripPlan(int distance, int mileage, int tank, int* litres, int* stops) {

      *litres = (distance + mileage - 1) / mileage;     // rounds up

     *stops = (*litres + tank - 1) / tank - 1;         // number of tanks needed, minus the first full one.
}

int tripCost(const int* litres, int price) {

    return *litres * price;
}
