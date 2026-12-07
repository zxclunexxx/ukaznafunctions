#include <iostream>
#include <string>
using namespace std;

string GetDataFromBD()
{
    return "Data From BD";
}

string GetDataFromWebServer()
{
    return "Data From WebServer";
}

string GetDataFromAstral()
{
    return "Data From Astral";
}

void ShowInfo(string(*foo)())
{
    cout << foo() << endl;
}

int main()
{
    string(*arr[3])() = {
        GetDataFromBD,
        GetDataFromWebServer,
        GetDataFromAstral
    };

    for (int i = 0; i < 3; i++)
    {
        ShowInfo(arr[i]);
    }

    return 0;
}
