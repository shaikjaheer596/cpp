#include<iostream>
using namespace std;
class rectangle
{
	private:
		int l,b;
	public:
		void get(int l,int b)
		{
			this->l=l;
			this->b=b;
		}
		void area()
		{
			cout<<"area="<<l*b;
		}
};
int main()
{
	rectangle r;
	r.get(20,20);
	r.area();
	return 0;
}

