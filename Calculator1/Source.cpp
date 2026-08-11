#include <iostream>
using namespace std;
class Calculator {
private:
	double _Result=0;
	string _Operation="";
	double _Number=0;
public:
	void Clear() {
		_Result = 0;
		_Operation = "Clear";
		_Number = 0;
	}
	void Add(double num) {
		_Operation = "Adding";
		_Number = num;
		_Result += num;
	}
	void Subtract(double num) {
		_Operation = "Subtracting";
		_Number = num;
		_Result -= num;
	}
	void Print() {
		cout << "After " << _Operation << " By: " << _Number << endl << "The Result is: " << _Result << endl;
	}
	void Multiply(double num) {
		_Operation = "Multiplying";
		_Number = num;
		_Result *= num;
	}
	void Divide(double num) {
		_Operation = "Dividing";
		if (num == 0) {
			num = 1;
			_Number = num;
			_Result = _Result / _Number;
		}
		else {
			_Number = num;
			_Result = _Result / _Number;
		}

	}
};

int main() {
	Calculator Calculator1;

	Calculator1.Clear();
	Calculator1.Print();

	Calculator1.Add(110);
	Calculator1.Print();

	Calculator1.Subtract(10);
	Calculator1.Print(); 

	Calculator1.Multiply(10);
	Calculator1.Print();

	Calculator1.Divide(0);
	Calculator1.Print();

	Calculator1.Divide(10);
	Calculator1.Print();

}