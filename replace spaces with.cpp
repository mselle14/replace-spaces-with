//Marshon Sellers
#include <iostream>
using namespace std;

int main()
{
    char sentence[200];
    cin.getline(sentence, 200);

    for (int character_index = 0; sentence[character_index] != '\0'; character_index++)
    {
        if (sentence[character_index] == ' ')
        {
            sentence[character_index] = '-';
        }
    }

    cout << sentence << endl;
    return 0;

}


