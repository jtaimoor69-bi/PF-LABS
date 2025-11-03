 #include <iostream>
using namespace std;

int main() {
    int num1, num2;
    char op;

    cout << "Enter number1: ";
    cin >> num1;
    cout << "Enter number2: ";
    cin >> num2;
    cout << "Enter the operator: ";
    cin >> op;

    switch(op) {
        case '+':
            cout << "Sum of num1 and num2: " << num1 + num2 << endl;
            break;
        case '-':
            cout << "Subtraction of num1 and num2: " << num1 - num2 << endl;
            break;
        case '*':
            cout << "Multiplication of num1 and num2: " << num1 * num2 << endl;
            break;
        case '/':
            if(num2 != 0)
                cout << "Division of num1 and num2: " << num1 / num2 << endl;
            else
                cout << "Error: Division by zero!" << endl;
            break;
        default:
            cout << "Invalid operator!" << endl;
    }

    return 0;
}



