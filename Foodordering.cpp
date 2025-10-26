#include <iostream>
#include <iomanip> 
using namespace std;

// Function to display Veg and Non-Veg Menu in table format
void displayMenu() {
    cout << "\n====================== MAIN MENU ======================\n";
    cout << left << setw(5) << "No" << setw(25) << "Item" << setw(15) << "Category" << "Price (Rs)\n";
    cout << "--------------------------------------------------------\n";
    cout << setw(5) << "1" << setw(25) << "Paratha" << setw(15) << "Veg" << "10\n";
    cout << setw(5) << "2" << setw(25) << "Chapathi" << setw(15) << "Veg" << "12\n";
    cout << setw(5) << "3" << setw(25) << "Dosa" << setw(15) << "Veg" << "15\n";
    cout << setw(5) << "4" << setw(25) << "Idly" << setw(15) << "Veg" << "18\n";
    cout << setw(5) << "5" << setw(25) << "Chicken Rice" << setw(15) << "Non-Veg" << "40\n";
    cout << setw(5) << "6" << setw(25) << "Biriyani" << setw(15) << "Non-Veg" << "55\n";
    cout << setw(5) << "7" << setw(25) << "Chicken Dosa" << setw(15) << "Non-Veg" << "35\n";
    cout << setw(5) << "8" << setw(25) << "Chicken 65" << setw(15) << "Non-Veg" << "65\n";
    cout << "========================================================\n";
}

// Function to display Dessert Menu in table format
void displayDessert() {
    cout << "\n====================== DESSERT MENU ======================\n";
    cout << left << setw(5) << "No" << setw(25) << "Dessert Item" << setw(15) << "Category" << "Price (Rs)\n";
    cout << "----------------------------------------------------------\n";
    cout << setw(5) << "1" << setw(25) << "Gulab Jamun" << setw(15) << "Sweet" << "20\n";
    cout << setw(5) << "2" << setw(25) << "Rasmalai" << setw(15) << "Sweet" << "40\n";
    cout << setw(5) << "3" << setw(25) << "Ice Cream" << setw(15) << "Cold" << "50\n";
    cout << setw(5) << "4" << setw(25) << "Brownie" << setw(15) << "Baked" << "40\n";
    cout << "==========================================================\n";
}

int main() {
    int choice, quantity;
    double totalBill = 0.0;

    cout << "\n*********************** WELCOME TO HOTEL ROYAL PLAZA!!! *****************************\n";
    cout << "                        Where Taste Meets Royalty\n";
    cout << "------------------------------------------------------------------------------------\n";

    // Main Food Ordering Loop
    while (true) {
        displayMenu();

        cout << "\nEnter the dish number you want to order (0 to exit): ";
        cin >> choice;

        if (choice == 0)
            break;

        cout << "Enter the quantity: ";
        cin >> quantity;

        switch (choice) {
            case 1: totalBill += quantity * 10.0; cout << "Paratha added to your order.\n"; break;
            case 2: totalBill += quantity * 12.0; cout << "Chapathi added to your order.\n"; break;
            case 3: totalBill += quantity * 15.0; cout << "Dosa added to your order.\n"; break;
            case 4: totalBill += quantity * 18.0; cout << "Idly added to your order.\n"; break;
            case 5: totalBill += quantity * 40.0; cout << "Chicken Rice added to your order.\n"; break;
            case 6: totalBill += quantity * 55.0; cout << "Biriyani added to your order.\n"; break;
            case 7: totalBill += quantity * 35.0; cout << "Chicken Dosa added to your order.\n"; break;
            case 8: totalBill += quantity * 65.0; cout << "Chicken 65 added to your order.\n"; break;
            default: cout << "Invalid choice. Please enter a valid dish number.\n";
        }
    }

    cout << fixed << setprecision(2);
    cout << "\nYour subtotal (Food): Rs." << totalBill << "\n";

    // Dessert Ordering Loop
    while (true) {
        displayDessert();

        cout << "\nEnter the dessert number you want to order (0 to exit): ";
        cin >> choice;

        if (choice == 0)
            break;

        cout << "Enter the quantity: ";
        cin >> quantity;

        switch (choice) {
            case 1: totalBill += quantity * 20.0; cout << "Gulab Jamun added to your order.\n"; break;
            case 2: totalBill += quantity * 40.0; cout << "Rasmalai added to your order.\n"; break;
            case 3: totalBill += quantity * 50.0; cout << "Ice Cream added to your order.\n"; break;
            case 4: totalBill += quantity * 40.0; cout << "Brownie added to your order.\n"; break;
            default: cout << "Invalid choice. Please enter a valid dessert number.\n";
        }
    }

    // Final Bill
    cout << "\n=================================================\n";
    cout << "Your total bill is: Rs." << totalBill << "\n\n";
    cout << "*************** Thank you for dining with us! *******************\n";
    cout << "************ Have a Delicious and Royal Day! ************\n";

    return 0;
}
