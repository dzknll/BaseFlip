
#include <iostream>
#include <string>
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
bool isHexadecimal(string hex)
{
    if (hex.empty() || hex.length() > 15)
    {
        return false;
    }

    for (char digit : hex)
    {
        bool isAngka = (digit >= '0' && digit <= '9');
        bool isKapital = (digit >= 'A' && digit <= 'F');
        bool isKecil = (digit >= 'a' && digit <= 'f');

        if (!isAngka && !isKapital && !isKecil)
        {
            return false;
        }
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
string decimalToBinary(long long decimal)
{
    if (decimal == 0)
    {
        return "0";
    }

    string binary = "";

    while (decimal > 0)
    {
        int remainder = decimal % 2;

        binary = char('0' + remainder) + binary;

        decimal = decimal / 2;
    }

    return binary;
}
string decimalToHex(long long decimal)
{
    if (decimal == 0)
    {
        return "0";
    }

    string Hexnum = "0123456789ABCDEF";
    string hex = "";

    while (decimal > 0)
    {
        int sisa = decimal % 16;
        hex = Hexnum[sisa] + hex;
        decimal = decimal / 16;
    }

    return hex;
}
long long hexToDecimal(string hex)
{
    long long decimal = 0;

    for (char digit : hex)
    {
        int value;

        if (digit >= '0' && digit <= '9')
        {
            value = digit - '0';
        }
        else if (digit >= 'A' && digit <= 'F')
        {
            value = digit - 'A' + 10;
        }
        else if (digit >= 'a' && digit <= 'f')
        {
            value = digit - 'a' + 10;
        }

        decimal = (decimal * 16) + value;
    }

    return decimal;
}

int main()
{
    int pilihan;

    do
    {
        cout << "       BASEFLIP\n";
        cout << "----------------------------\n";
        cout << "[1] Binary to Decimal\n";
        cout << "[2] Decimal to Binary\n";
        cout << "[3] Decimal to Hexadecimal\n";
        cout << "[4] Hexadecimal to Decimal\n\n";

        cout << "[0] Exit\n\n";

        cout << "----------------------------\n";
        cout << "Select option: ";
        cin >> pilihan;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(10000, '\n');
            pilihan = -1;
        }

        switch (pilihan)
        {

        case 1:
        {
            long long binary = 0;

            cout << "Enter binary number: ";
            cin >> binary;

            if (cin.fail() || binary < 0 || !isBinary(binary))
            {
                cin.clear();
                cin.ignore(10000, '\n');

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
        {
            long long decimal;

            cout << "Enter Decimal number: ";
            cin >> decimal;

            if (cin.fail() || decimal < 0)
            {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid decimal number.\n";
            }
            else
            {
                cout << "Binary: "
                     << decimalToBinary(decimal) << "\n";
            }

            break;
        }

        case 3:
        {
            long long decimal;

            cout << "Enter Decimal number: ";
            cin >> decimal;

            if (cin.fail() || decimal < 0)
            {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid decimal number.\n";
            }
            else
            {
                cout << "Hexadecimal: "
                     << decimalToHex(decimal) << "\n";
            }

            break;
        }
        case 4:
        {
            string hex;

            cout << "Enter Hexadecimal number: ";
            cin >> hex;

            if (!isHexadecimal(hex))
            {
                cout << "Invalid hexadecimal number.\n";
            }
            else
            {
                cout << "Decimal: "
                     << hexToDecimal(hex) << "\n";
            }

            break;
        }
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
