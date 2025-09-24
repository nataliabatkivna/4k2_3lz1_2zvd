#pragma once

namespace Project2 {
	using namespace System::Drawing;
	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::ListBox^ listBox1;
	protected:

	protected:






	protected:

	protected:



	protected:




	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->SuspendLayout();
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Items->AddRange(gcnew cli::array< System::Object^  >(9) {
				L"1", L"2", L"3", L"4", L"5", L"6", L"7", L"8",
					L""
			});
			this->listBox1->Location = System::Drawing::Point(551, 21);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(175, 164);
			this->listBox1->TabIndex = 1;
			this->listBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox1_SelectedIndexChanged);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(738, 569);
			this->Controls->Add(this->listBox1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void pictureBox1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
		
		
	}
	private: System::Void listBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		System::Drawing::Pen^ myPen;
		Graphics^ graf = CreateGraphics();
		Pen^ pn = gcnew System::Drawing::Pen(Color::Blue, 3);
		Brush^ br = gcnew System::Drawing::SolidBrush(Color::DarkRed);

		switch (listBox1->SelectedIndex) {
		case 0:
			graf->DrawLine(pn, 2, 10, 100, 100);
			break;
		case 1:
			graf->DrawRectangle(pn, 200, 10, 150, 70);
			break;
		case 2:
			graf->FillRectangle(br, 2, 150, 150, 70);
			break;
		case 3:
			graf->FillEllipse(Brushes::Pink, 200, 150, 150, 70);
			break;
		case 4:
			graf->DrawEllipse(pn, 2, 300, 150, 70);
			break;
		case 5: // сектор 
			graf->FillPie(Brushes::Green, 200, 250, 150, 150, 30, 120); // залитий сектор
			graf->DrawPie(Pens::Black, 200, 250, 150, 150, 30, 120);   // контур
			break;
		case 6: // Зірка
		{
			// координати вершин зірки
			array<System::Drawing::Point>^ starPoints = {
				System::Drawing::Point(150, 350),   // верхня вершина
				System::Drawing::Point(170, 400),
				System::Drawing::Point(220, 400),
				System::Drawing::Point(180, 430),
				System::Drawing::Point(200, 480),
				System::Drawing::Point(150, 450),
				System::Drawing::Point(100, 480),
				System::Drawing::Point(120, 430),
				System::Drawing::Point(80, 400),
				System::Drawing::Point(130, 400)
			};

			// заливка зірки
			graf->FillPolygon(gcnew SolidBrush(Color::Gold), starPoints);

			// контур зірки
			graf->DrawPolygon(gcnew Pen(Color::Black, 2), starPoints);
			break;
		}

		}

	}
	};
}
