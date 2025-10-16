#include <iostream>
using namespace std;

struct SalesRecord {
    string month;
    float amount;
};

int main(){
    
    SalesRecord records[12];
    
    for (int i = 0; i < 12; ++i) {
cout << "Enter month name and sales amount for month " << i + 1 << ": ";
cin >> records[i].month >> records[i].amount;
}


float maxAmount = records[0].amount;
float minAmount = records[0].amount;
string maxMonth = records[0].month;
string minMonth = records[0].month;

for (int i = 0; i<12; ++i){
if (records[i].amount > maxAmount) {
maxAmount = records[i].amount;
maxMonth = records[i].month;
}
    
if (records[i].amount < minAmount) {
minAmount = records[i].amount;
minMonth = records[i].month;
}
}
cout << "Month with maximum sales: " << maxMonth << " (" << maxAmount << ")" << endl;
cout << "Month with minimum sales: " << minMonth << " (" << minAmount << ")" << endl;

return 0;
}
