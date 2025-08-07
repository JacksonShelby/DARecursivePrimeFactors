//Jackson Shelby
//Daily Assignment Recursive Prime Factors
#include <iostream>
#include <vector>
using namespace std;

int findLowestPrimeFactor(int num)
{
  //No factor
  if (num < 2) return 0;

  //Loop to find the smallest prime factor
  for (int i = 2; i <= num / 2; ++i) 
  {
    if (num % i == 0) 
    {
    
      //Check if i is prime
      bool isPrime = true;
      for (int j = 2; j * j <= i; ++j) 
       {
        if (i % j == 0) {
          isPrime = false;
          break;
        }
      }
      //Return lowest prime factor
      if (isPrime) return i;
    }
  }
  return 0;
}

vector<int> getPrimeFactors(int num)
{
  int lowest = findLowestPrimeFactor(num);

  if (lowest == 0) 
  {
    return { num };
  }
  else 
  {

    //store lowest prime factor
    vector<int> factors = { lowest };

    //Use recursion get the rest of the factors
    vector<int> remainingFactors = getPrimeFactors(num / lowest);

    //Combine all factors
    factors.insert(factors.end(), remainingFactors.begin(), remainingFactors.end());
    return factors;
  }
}

int main()
{
  char answer;
  int num;
 do
 {
   //Get number from user
   cout << "Enter a number: ";
   cin >> num;

   if (num <= 1)
   {
     cout << "Please enter a number greater than 1." << endl;
     return 1;
   }

   //Get prime factors
   vector<int> primeFactors = getPrimeFactors(num);

   //Display prime factors
   cout << "Prime factors of " << num << " are: ";
   for (int factor : primeFactors)
   {
     cout << factor << " ";
   }
 
  cout << endl;

  //Ask user to re-run program
  cout << "Would you like to try a different number? (y/n): ";
  cin >> answer;

 }while(answer == 'y' || answer == 'Y');

  return 0;
}