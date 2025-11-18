#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

struct Date
{
    int _day;
    int _mouth;
    int _year;

    void Find_error(int day, int mouth, int year)
    {
        if (day <= 0)
        {
            throw 1917;
        } 
        else if (mouth <= 0 || mouth > 12)
        {
            throw 1925;
        }
        else if (year <= 0)
        {
            throw 1666;
        }

        _day = day;
        _mouth = mouth;
        _year = year;
    }
};

vector <string> open_file(const string& path)
{
    ifstream file;
    file.open(path);
    if (!file.is_open())
    {
        throw 1945; 
    }

    vector<string> result;
    string line;
    while (getline(file, line))
    {
        result.push_back(line);
    }
    file.close();

    return result;
};

Date split(const string& str, char delim)
{
    Date date;

    int pos = str.find(delim);
    date._day = stoi(str.substr(0, pos));
    date._mouth = stoi(str.substr(pos + 1, pos));
    date._year = stoi(str.substr(pos + 4));

    
    return date;

}

void push_date(vector<Date>& dates, const string& path, char delim)
{
    vector<string> date = open_file(path);
    for (string init : date)
    {
        dates.push_back(split(init, delim));
    }
}

int main()
{
    




    try
    {
        const string path = "";
        vector<Date> report;
        push_date(report, path, '.');

    }
    catch (int error)
    {
        if (error == 1945)
        {
            cerr << "File not open" << endl;

        }
        else if (error == 1917)
        {
            cerr << "Error: day" << endl;
        }
        else if (error == 1925)
        {
            cerr << "Error: mout" << endl;
        }
        else if (error == 1666)
        {
            cerr << "Error: year" << endl;
        };

    }
    catch (...)
    {
        cerr << "Error HZHZ";
    }

}