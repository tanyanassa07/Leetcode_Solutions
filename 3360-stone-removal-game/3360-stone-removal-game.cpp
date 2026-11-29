class Solution {
public:
    bool canAliceWin(int n) {
if(n<10)
{return false;}
int counter=10;
bool alice=true;
n=n-counter;
while(n>=0)
{
counter=counter-1;
if(n-counter>=0)
{n=n-counter;}
else
{break;}
alice=!alice;
}
return alice;
    }
};