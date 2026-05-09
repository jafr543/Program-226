#include <iostream>

using namespace std;

class clsCalculator
{
private:

float _Result;
float _LastNumber;
string _LastOperation;
float _PreviousResult;

bool _IsZero(float Number)
{
return (Number == 0);
}

public:

     void Clear()
    {
         system("cls");
        _Result = 0;
        _PreviousResult = 0;
        _LastOperation = "Clear ";
    }

      void Add(float AddNumber)
      {
          _LastNumber = AddNumber;
          _PreviousResult = _Result;
         _LastOperation = "Adding ";
          _Result += AddNumber;
      }

      void Sub(float SubNumber)
      {
          _LastNumber = SubNumber;
          _PreviousResult = _Result;
          _LastOperation = "Subtracting ";
           _Result -= SubNumber;
      }

      void Divide(float DivideNumber)
      {
          if(_IsZero(DivideNumber))
          {
              DivideNumber = 1;
          }

          _LastNumber = DivideNumber;
          _PreviousResult = _Result;
          _LastOperation = "Dividing ";
           _Result /= DivideNumber;
      }

      void Multi(float MultiNumber)
      {
          _LastNumber = MultiNumber;
          _PreviousResult = _Result;
         _LastOperation = "Multiplying ";
           _Result *= MultiNumber;
      }

      void CancelLastOpretion()
      {
          _LastNumber = 0;
          _Result = _PreviousResult;
          _LastOperation = "Cancel Last Operation ";
      }

      void PrintResult()
      {
          cout << "Result After " << _LastOperation << _LastNumber << " is: " << _Result << endl;
      }

};

int main()
{
    clsCalculator Calculator;

      Calculator.PrintResult();

 system("pause>0");
}
