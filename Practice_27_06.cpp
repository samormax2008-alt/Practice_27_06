#include <iostream>
using namespace std;

void PrintBits(unsigned int number)
{
    for (int i = 31; i >= 0; i--)
        cout << ((number >> i) & 1);

    cout << endl;
}

bool IsEven(int number)
{
    return (number & 1) == 0;
}

int ClearBit(int number, int index)
{
    return number & ~(1 << index);
}

int SetBit(int number, int index)
{
    return number | (1 << index);
}

int ToggleBit(int number, int index)
{
    return number ^ (1 << index);
}

void CountBits(unsigned int number, int& ones, int& zeros)
{
    ones = 0;
    zeros = 0;

    for (int i = 0; i < 32; i++)
    {
        if ((number >> i) & 1)
            ones++;
        else
            zeros++;
    }
}

bool IsPowerOfTwo(unsigned int number)
{
    return number != 0 && (number & (number - 1)) == 0;
}

int FirstSetBitIndex(unsigned int number)
{
    if (number == 0)
        return -1;

    int index = 0;

    while ((number & 1) == 0)
    {
        number >>= 1;
        index++;
    }

    return index;
}

int ClearLowestSetBit(int number)
{
    return number & (number - 1);
}

int main()
{
    int number, index;

    cout << "Enter number: ";
    cin >> number;

    cout << "Bits: ";
    PrintBits(number);

    if (IsEven(number))
        cout << "Even\n";
    else
        cout << "Odd\n";

    cout << "Enter bit index: ";
    cin >> index;

    cout << "Clear bit: " << ClearBit(number, index) << endl;
    cout << "Set bit: " << SetBit(number, index) << endl;
    cout << "Toggle bit: " << ToggleBit(number, index) << endl;

    int ones, zeros;
    CountBits(number, ones, zeros);
    cout << "Ones = " << ones << endl;
    cout << "Zeros = " << zeros << endl;

    if (IsPowerOfTwo(number))
        cout << "Power of two\n";
    else
        cout << "Not power of two\n";

    cout << "First set bit index = " << FirstSetBitIndex(number) << endl;

    cout << "Clear lowest set bit = " << ClearLowestSetBit(number) << endl;

    return 0;
}