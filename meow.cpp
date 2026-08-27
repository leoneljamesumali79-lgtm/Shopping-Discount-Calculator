#include <iostream>

using namespace std;

int main() {
    cout << "SHOPPING DISCOUNT SYSTEM" << endl;
    
    int purchase_amount;
    string customer_name;


    cout << "\nEnter customer name: ";
    cin >> customer_name;

    cout << "Enter purchase amount: ";
    cin >> purchase_amount;

    cout << "\nReceipt" << endl;
    
    if (purchase_amount >= 1000 && purchase_amount <= 4999)
    {
        double discount = purchase_amount * 0.10;
        double final_price = purchase_amount - discount;

        cout << "\nCustomer:" << customer_name <<  endl;
        cout << "Purchase Amount: ₱" << purchase_amount << endl;
        cout << "Discount: ₱" << discount << endl;
        cout << "Final Price: ₱" << final_price << endl;
    }

    else if(purchase_amount >= 5000 && purchase_amount <= 9999)
    {
        double discount = purchase_amount * 0.15;
        double final_price = purchase_amount - discount;

        cout << "\nCustomer:" << customer_name <<  endl;
        cout << "Purchase Amount: ₱" << purchase_amount << endl;
        cout << "Discount: ₱" << discount << endl;
        cout << "Final Price: ₱" << final_price << endl;
    }

    else if(purchase_amount >= 10000)
    {
        double discount = purchase_amount * 0.20;
        double final_price = purchase_amount - discount;

        cout << "\nCustomer:" << customer_name <<  endl;
        cout << "Purchase Amount: ₱" << purchase_amount << endl;
        cout << "Discount: ₱" << discount << endl;
        cout << "Final Price: ₱" << final_price << endl;
    }
    else
    {
        cout << "\nCustomer:" << customer_name <<  endl;
        cout << "Purchase Amount: ₱" << purchase_amount << endl;
        cout << "Discount: ₱0.00" << endl;
        cout << "Final Price: ₱" << purchase_amount << endl;
    }
}