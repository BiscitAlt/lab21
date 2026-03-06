#include <iostream>
using namespace std;

int main(int argc,char *argv[]){
    if(argc < 2) 
    {
        cout << "Please input numbers to find average.";
        return 0;
    }

    double sum = 0;
    for(int i = 0; i < argc; i++)
    {
        sum += atof(argv[i]);
    }
    
    cout << "---------------------------------" << endl 
            << "Average of " << argc-1 << " numbers = " << sum/double(argc-1.0) << endl
            << "---------------------------------";
    return 0;
}
