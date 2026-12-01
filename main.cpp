#include <iostream>
#include <string>
using namespace std;

int main()
{
    cout << "=============================================================\n";
    cout << "=========== Smart Fitness & Gym Membership System ===========\n";
    cout << "=============================================================\n";
    cout << "Welcome! Just so you know, the monthly subscription is 100 EGP.\n\n";

    int age, months;
    double weight, height;
    int Discount_code = 12345;
    int his_discount_code = 0; // قيمة مبدئية لتجنب القيم العشوائية

    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your weight (kg): ";
    cin >> weight;
    cout << "Enter your height (cm): ";
    cin >> height;
    cout << "Enter subscription duration (months): ";
    cin >> months;

    // حساب مؤشر كتلة الجسم والسعر الأساسي
    double heightInMeters = height / 100.0;
    double BMI = weight / (heightInMeters * heightInMeters);
    double price = months * 100.0;

    // تحديد الحالة الصحية مرة واحدة بدون تكرار
    string healthStatus;
    if (BMI < 18.5)
    {
        healthStatus = "Underweight";
    }
    else if (BMI <= 24.9)
    {
        healthStatus = "Normal weight";
    }
    else
    {
        healthStatus = "Overweight";
    }
    cout << "\nHealth Status: " << healthStatus << "\n";

    // حساب الخصم مرة واحدة بشكل دقيق
    double discountAmount = 0.0;

    if (age >= 18 && age <= 60)
    {
        cout << "You qualify for a 20% age discount!\n";
        discountAmount = price * 0.20;
    }
    else
    {
        cout << "You do not qualify for the age discount.\n";
        cout << "If you have a discount code, enter it here (or enter 0 to skip): ";
        cin >> his_discount_code;

        if (his_discount_code == Discount_code)
        {
            cout << "Valid code! A 20% discount has been applied.\n";
            discountAmount = price * 0.20;
        }
        else
        {
            cout << "Invalid code. No discount applied.\n";
        }
    }

    double Final_Amount_to_Pay = price - discountAmount;

    // طباعة التقرير النهائي
    cout << "\n==================================================\n";
    cout << "-------------- GYM MEMBERSHIP REPORT -------------\n";
    cout << "==================================================\n";
    cout << "Your BMI Value: \t\t" << BMI << "\n";
    cout << "Health Status:  \t\t" << healthStatus << "\n";
    cout << "Original Price: \t\t" << price << " EGP\n";
    cout << "Discount Applied:\t\t" << discountAmount << " EGP\n";
    cout << "--------------------------------------------------\n";
    cout << "Final Amount to Pay:\t\t" << Final_Amount_to_Pay << " EGP\n";
    cout << "==================================================\n";

    return 0;
}