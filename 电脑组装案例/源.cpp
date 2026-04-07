#include<iostream>
using namespace std;
class CPU
{
public:
	virtual void calculate() = 0;
};
class vediocard
{
public:
	virtual void display() = 0;
};
class memory
{
public:
	virtual void storage() = 0;
};
class computer
{
public:
	computer(CPU*cpu,vediocard*card,memory*mem)
	{
		m_cpu = cpu;
		m_card = card;
		m_mem = mem;
	}
	void work()
	{
		m_cpu->calculate();
		m_card->display();
		m_mem->storage();
	}
	~computer()
	{
		if (m_cpu != NULL)
		{
			delete(m_cpu);
			m_cpu = NULL;
		}
		if (m_card != NULL)
		{
			delete(m_card);
			m_card = NULL;
		}
		if (m_mem != NULL)
		{
			delete(m_mem);
			m_mem = NULL;
		}
	}
private:
	CPU* m_cpu;
	vediocard* m_card;
	memory* m_mem;
};
class intelCPU :public CPU
{
	void calculate()
	{
		cout << "英特尔的CPU正在工作...." << endl;
	}
};
class intelvediocard :public vediocard
{
	void display()
	{
		cout << "英特尔的显卡正在工作....." << endl;
	}
};
class intelmemory :public memory
{
	void storage()
	{
		cout << "英特尔的内存卡正在工作....." << endl;
	}
};
class lenovolCPU :public CPU
{
	void calculate()
	{
		cout << "联想的CPU正在工作...." << endl;
	}
};
class lenovovediocard :public vediocard
{
	void display()
	{
		cout << "联想的显卡正在工作....." << endl;
	}
};
class lenovomemory :public memory
{
	void storage()
	{
		cout << "联想的内存卡正在工作....." << endl;
	}
};
void test01()
{
	CPU* c = new intelCPU;
	vediocard* v = new intelvediocard;
	memory* m = new lenovomemory;
	computer*com = new computer(c, v, m);
	com->work();
	delete(com);
}
int main()
{
	test01();
}