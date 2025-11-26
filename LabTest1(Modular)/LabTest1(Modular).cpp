#include <iostream>
#include <iomanip>
using namespace std;

// a. get Price 
int getPrice(int roomType) {
    if (roomType == 1) return 150;
    else if (roomType == 2) return 200;
    else if (roomType == 3) return 300;
    else return 0;
}

// b. calculate Discount 
double calculateDiscount(int nights, double subtotal) {
    double rate = 0.0;

    if (nights >= 3 && nights <= 5)
        rate = 0.05;
    else if (nights > 5)
        rate = 0.10;

    return subtotal * rate;
}

// c. compute Amounts 
void computeAmounts(int nights, int pricePerNight, double& subtotal, double& discount, double& finalPrice) {
    subtotal = pricePerNight * nights;
    discount = calculateDiscount(nights, subtotal);
    finalPrice = subtotal - discount;
}

// d. apply Promo 
double applyPromo(double finalPrice) {
    return finalPrice * 0.10;  
}

// e. display Message
void displayMessage(double finalPrice) {
    if (finalPrice > 1200)
        cout << "You are eligible for free airport transfer.\n";
    else if (finalPrice < 300)
        cout << "Enjoy your vacation.\n";
    else
        cout << "Thank you for booking with FTMK Grand Hotel.\n";
}

// f. display Summary 
void displaySummary(int pricePerNight, int nights, double subtotal, double discount, double finalPrice) {
    cout << fixed << setprecision(2);
    cout << "\n--------------- BOOKING SUMMARY ----------------\n";
    cout << "Price per night     : RM" << pricePerNight << endl;
    cout << "Nights stayed       : " << nights << endl;
    cout << "Subtotal            : RM" << subtotal << endl;
    cout << "Discount Amount     : RM" << discount << endl;
    cout << "-------------------------------------------------\n";
    cout << "Final Total         : RM" << finalPrice << endl;
    cout << "-------------------------------------------------\n";
}

int main() {
    int roomType, nights, price;
    char promo, repeat;

    do {
        cout << "\n----------------------------------------";
        cout << "\n    FTMK GRAND HOTEL BOOKING SYSTEM";
        cout << "\n----------------------------------------";
        cout << "\n1. Standard Room - RM 150.00 per night";
        cout << "\n2. Deluxe Room   - RM 200.00 per night";
        cout << "\n3. Suite Room    - RM 300.00 per night";
        cout << "\n----------------------------------------";
        cout << "\nEnter room type (1-3): ";
        cin >> roomType;

        price = getPrice(roomType);
        if (price == 0) {
            cout << "\nInvalid room type selected.";
            return 0;
        }

        cout << "\nEnter number of nights: ";
        cin >> nights;

        double subtotal, discount, finalPrice;

        computeAmounts(nights, price, subtotal, discount, finalPrice);

        // Untuk Promo code
        cout << "\nDo you have promo code? (Y/N): ";
        cin >> promo;

        if (promo == 'Y' || promo == 'y') {
            double promoDisc = applyPromo(finalPrice);
            finalPrice -= promoDisc;
            cout << "Price after applying promo discount: RM"
                << fixed << setprecision(2) << finalPrice << endl;
        }

        // Part Display summary
        displaySummary(price, nights, subtotal, discount, finalPrice);

        // Final message
        displayMessage(finalPrice);

        cout << "\nDo you want to make another booking? (Y/N): ";
        cin >> repeat;

    } while (repeat == 'Y' || repeat == 'y');

    return 0;
}
