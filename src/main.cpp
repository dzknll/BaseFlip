
#include <iostream>
using namespace std;

bool isBinary(long long number)
{
    if (number == 0)
    {
        return true;
    }

    while (number > 0)
    {
        int digit = number % 10;

        if (digit != 0 && digit != 1)
        {
            return false;
        }

        number = number / 10;
    }

    return true;
}

long long binaryToDecimal(long long binary)
{
    long long decimal = 0;
    long long base = 1;

    while (binary > 0)
    {
        int digit = binary % 10;

        decimal = decimal + (digit * base);

        base = base * 2;

        binary = binary / 10;
    }

    return decimal;
}

int main()
{
    int pilihan;

    do
    {
        cout << "       BASEFLIP\n";
        cout << "  Number Base Converter\n";
        cout << "----------------------------\n\n";

        cout << "[1] Binary to Decimal\n";
        cout << "[2] Decimal to Binary\n";
        cout << "[3] Decimal to Hexadecimal\n";
        cout << "[4] Hexadecimal to Decimal\n\n";

        cout << "[0] Exit\n\n";

        cout << "----------------------------\n";
        cout << "Select option: ";
        cin >> pilihan;

        switch (pilihan)
        {

        case 1:
        {
            long long binary;

            cout << "Enter binary number: ";
            cin >> binary;

            if (binary < 0 || !isBinary(binary))
            {
                cout << "Invalid binary number.\n";
            }
            else
            {
                cout << "Decimal: "
                     << binaryToDecimal(binary) << "\n";
            }

            break;
        }

        case 2:
            cout << "Decimal to Binary\n";
            break;

        case 3:
            cout << "Decimal to Hexadecimal\n";
            break;

        case 4:
            cout << "Hexadecimal to Decimal\n";
            break;

        case 0:
            cout << "BaseFlip terminated.\n";
            break;

        default:
            cout << "Invalid option.\n";
            break;
        }

        cout << "\n";

    } while (pilihan != 0);

    return 0;
}
