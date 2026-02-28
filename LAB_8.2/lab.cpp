#include <iostream>
#include <string>
#include <cctype>

using namespace std;

string GetSubstringBeforeFirstSpace(const string& s)
{
    size_t pos = s.find(' ');
    if (pos == string::npos)
        return s;
    return s.substr(0, pos);
}

bool IsLetterOrDigit(char c)
{
    return isalnum(static_cast<unsigned char>(c));
}

char ToLowerCase(char c)
{
    return tolower(static_cast<unsigned char>(c));
}

string TransformSequence(const string& s)
{
    string result;
    for (size_t i = 0; i < s.length(); i++)
    {
        if (IsLetterOrDigit(s[i]))
        {
            if (isupper(static_cast<unsigned char>(s[i])))
                result += ToLowerCase(s[i]);
            else
                result += s[i];
        }
    }
    return result;
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    string part = GetSubstringBeforeFirstSpace(str);
    string transformed = TransformSequence(part);

    cout << "Transformed sequence: " << transformed << endl;

    return 0;
}