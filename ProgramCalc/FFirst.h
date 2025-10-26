#pragma once

namespace balls {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ labelHello;
	private: System::Windows::Forms::Button^ btn_Close;
	private: System::Windows::Forms::Button^ btn_Reset;
	private: System::Windows::Forms::Button^ btn_Plus;
	private: System::Windows::Forms::Label^ lb1;
	private: System::Windows::Forms::Label^ lb2;
	private: System::Windows::Forms::Label^ lb3;
	private: System::Windows::Forms::TextBox^ txt1;
	private: System::Windows::Forms::TextBox^ txt2;
	private: System::Windows::Forms::TextBox^ txt3;
	private: System::Windows::Forms::Button^ BtnMinus;
	private: System::Windows::Forms::Button^ BtnMtp;
	private: System::Windows::Forms::Button^ BtnDvd;







	protected:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->labelHello = (gcnew System::Windows::Forms::Label());
			this->btn_Close = (gcnew System::Windows::Forms::Button());
			this->btn_Reset = (gcnew System::Windows::Forms::Button());
			this->btn_Plus = (gcnew System::Windows::Forms::Button());
			this->lb1 = (gcnew System::Windows::Forms::Label());
			this->lb2 = (gcnew System::Windows::Forms::Label());
			this->lb3 = (gcnew System::Windows::Forms::Label());
			this->txt1 = (gcnew System::Windows::Forms::TextBox());
			this->txt2 = (gcnew System::Windows::Forms::TextBox());
			this->txt3 = (gcnew System::Windows::Forms::TextBox());
			this->BtnMinus = (gcnew System::Windows::Forms::Button());
			this->BtnMtp = (gcnew System::Windows::Forms::Button());
			this->BtnDvd = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// labelHello
			// 
			this->labelHello->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->labelHello->AutoSize = true;
			this->labelHello->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->labelHello->Location = System::Drawing::Point(112, 10);
			this->labelHello->Name = L"labelHello";
			this->labelHello->Size = System::Drawing::Size(0, 16);
			this->labelHello->TabIndex = 0;
			this->labelHello->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->labelHello->Click += gcnew System::EventHandler(this, &Form1::labelHello_Click);
			// 
			// btn_Close
			// 
			this->btn_Close->Location = System::Drawing::Point(240, 185);
			this->btn_Close->Name = L"btn_Close";
			this->btn_Close->Size = System::Drawing::Size(100, 30);
			this->btn_Close->TabIndex = 1;
			this->btn_Close->Text = L"Закрыть";
			this->btn_Close->UseVisualStyleBackColor = true;
			this->btn_Close->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			// 
			// btn_Reset
			// 
			this->btn_Reset->Location = System::Drawing::Point(240, 150);
			this->btn_Reset->Name = L"btn_Reset";
			this->btn_Reset->Size = System::Drawing::Size(100, 30);
			this->btn_Reset->TabIndex = 2;
			this->btn_Reset->Text = L"Сброс";
			this->btn_Reset->UseVisualStyleBackColor = true;
			this->btn_Reset->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// btn_Plus
			// 
			this->btn_Plus->Location = System::Drawing::Point(240, 10);
			this->btn_Plus->Name = L"btn_Plus";
			this->btn_Plus->Size = System::Drawing::Size(100, 30);
			this->btn_Plus->TabIndex = 3;
			this->btn_Plus->Text = L"Сложить";
			this->btn_Plus->UseVisualStyleBackColor = true;
			this->btn_Plus->Click += gcnew System::EventHandler(this, &Form1::button3_Click);
			// 
			// lb1
			// 
			this->lb1->AutoSize = true;
			this->lb1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->lb1->Location = System::Drawing::Point(10, 60);
			this->lb1->Name = L"lb1";
			this->lb1->Size = System::Drawing::Size(80, 13);
			this->lb1->TabIndex = 4;
			this->lb1->Text = L"Первое число:";
			this->lb1->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->lb1->Click += gcnew System::EventHandler(this, &Form1::label1_Click);
			// 
			// lb2
			// 
			this->lb2->AutoSize = true;
			this->lb2->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->lb2->Location = System::Drawing::Point(10, 90);
			this->lb2->Name = L"lb2";
			this->lb2->Size = System::Drawing::Size(78, 13);
			this->lb2->TabIndex = 5;
			this->lb2->Text = L"Второе число:";
			// 
			// lb3
			// 
			this->lb3->AutoSize = true;
			this->lb3->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->lb3->Location = System::Drawing::Point(10, 120);
			this->lb3->Name = L"lb3";
			this->lb3->Size = System::Drawing::Size(62, 13);
			this->lb3->TabIndex = 6;
			this->lb3->Text = L"Результат:";
			// 
			// txt1
			// 
			this->txt1->Location = System::Drawing::Point(110, 60);
			this->txt1->Name = L"txt1";
			this->txt1->Size = System::Drawing::Size(90, 20);
			this->txt1->TabIndex = 7;
			this->txt1->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			this->txt1->TextChanged += gcnew System::EventHandler(this, &Form1::txt1_TextChanged);
			// 
			// txt2
			// 
			this->txt2->Location = System::Drawing::Point(110, 90);
			this->txt2->Name = L"txt2";
			this->txt2->Size = System::Drawing::Size(90, 20);
			this->txt2->TabIndex = 8;
			this->txt2->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			// 
			// txt3
			// 
			this->txt3->Location = System::Drawing::Point(110, 120);
			this->txt3->Name = L"txt3";
			this->txt3->Size = System::Drawing::Size(90, 20);
			this->txt3->TabIndex = 9;
			this->txt3->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			// 
			// BtnMinus
			// 
			this->BtnMinus->Location = System::Drawing::Point(240, 46);
			this->BtnMinus->Name = L"BtnMinus";
			this->BtnMinus->Size = System::Drawing::Size(100, 30);
			this->BtnMinus->TabIndex = 10;
			this->BtnMinus->Text = L"Вычесть";
			this->BtnMinus->UseVisualStyleBackColor = true;
			this->BtnMinus->Click += gcnew System::EventHandler(this, &Form1::BtnMinus_Click);
			// 
			// BtnMtp
			// 
			this->BtnMtp->Location = System::Drawing::Point(240, 80);
			this->BtnMtp->Name = L"BtnMtp";
			this->BtnMtp->Size = System::Drawing::Size(100, 30);
			this->BtnMtp->TabIndex = 11;
			this->BtnMtp->Text = L"Умножить";
			this->BtnMtp->UseVisualStyleBackColor = true;
			this->BtnMtp->Click += gcnew System::EventHandler(this, &Form1::BtnMtp_Click);
			// 
			// BtnDvd
			// 
			this->BtnDvd->Location = System::Drawing::Point(240, 116);
			this->BtnDvd->Name = L"BtnDvd";
			this->BtnDvd->Size = System::Drawing::Size(100, 30);
			this->BtnDvd->TabIndex = 12;
			this->BtnDvd->Text = L"Разделить";
			this->BtnDvd->UseVisualStyleBackColor = true;
			this->BtnDvd->Click += gcnew System::EventHandler(this, &Form1::BtnDvd_Click);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(344, 221);
			this->Controls->Add(this->BtnDvd);
			this->Controls->Add(this->BtnMtp);
			this->Controls->Add(this->BtnMinus);
			this->Controls->Add(this->txt3);
			this->Controls->Add(this->txt2);
			this->Controls->Add(this->txt1);
			this->Controls->Add(this->lb3);
			this->Controls->Add(this->lb2);
			this->Controls->Add(this->lb1);
			this->Controls->Add(this->btn_Plus);
			this->Controls->Add(this->btn_Reset);
			this->Controls->Add(this->btn_Close);
			this->Controls->Add(this->labelHello);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"Form1";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Calc";
			this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	bool IsValidInput(String^ text)
{
       if (String::IsNullOrEmpty(text))
           return false;

       for (int i = 0; i < text->Length; i++)
       {
           wchar_t c = text[i];
           if (!Char::IsDigit(c) && c != '.' && c != ',' && c != '-')
               return false;
       }
       return true;
}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void Form1_Load(System::Object^ sender, System::EventArgs^ e) {
	}

		private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
			int i1, i2, i3;



			bool isValid1 = IsValidInput(txt1->Text);
			bool isValid2 = IsValidInput(txt2->Text);
			if (!isValid1)
			{

				txt3->Text = L"Error";
				return;
			}
			
			if (!isValid2)
			{
				txt3->Text = L"Error";
				return;
			}
			
			i1 = Convert::ToInt32(txt1->Text);
			i2 = Convert::ToInt32(txt2->Text);
			this->labelHello->Text = L"Сложение";

			i3 = i1 + i2;
			txt3->Text = Convert::ToString(i3);
		}


	private: System::Void labelHello_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		this->labelHello->Text = L"";
		this->txt1->Text = L"";
		this->txt2->Text = L"";
		this->txt3->Text = L"";
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}

			private: System::Void BtnMtp_Click(System::Object^ sender, System::EventArgs^ e) {
				int i1, i2, i3;



				bool isValid1 = IsValidInput(txt1->Text);
				bool isValid2 = IsValidInput(txt2->Text);
				if (!isValid1)
				{


					txt3->Text = L"Error";
					return;
				}

				if (!isValid2)
				{

					txt3->Text = L"Error";
					return;
				}

				i1 = Convert::ToInt32(txt1->Text);
				i2 = Convert::ToInt32(txt2->Text);
				this->labelHello->Text = L"Умножение";

				i3 = i1 * i2;
				txt3->Text = Convert::ToString(i3);
			}


	private: System::Void BtnDvd_Click(System::Object^ sender, System::EventArgs^ e) {
		int i1, i2, i3;



		bool isValid1 = IsValidInput(txt1->Text);
		bool isValid2 = IsValidInput(txt2->Text);
		if (!isValid1)
		{


			txt3->Text = L"Error";
			return;
		}

		if (!isValid2)
		{

			txt3->Text = L"Error";
			return;
		}
		
		i1 = Convert::ToInt32(txt1->Text);
		i2 = Convert::ToInt32(txt2->Text);
		this->labelHello->Text = L"Деление";
		if (i2 == 0)  // Проверка деления на ноль
		{
			txt3->Text = L"Error";
			return;
		}
		i3 = i1 / i2;
		txt3->Text = Convert::ToString(i3);
	}


				private: System::Void BtnMinus_Click(System::Object^ sender, System::EventArgs^ e) {
					int i1, i2, i3;



					bool isValid1 = IsValidInput(txt1->Text);
					bool isValid2 = IsValidInput(txt2->Text);
					if (!isValid1)
					{


						txt3->Text = L"Error";
						return;
					}

					if (!isValid2)
					{

						txt3->Text = L"Error";
						return;
					}

					i1 = Convert::ToInt32(txt1->Text);
					i2 = Convert::ToInt32(txt2->Text);
					this->labelHello->Text = L"Вычитание";

					i3 = i1 - i2;
					txt3->Text = Convert::ToString(i3);
				}

	private: System::Void txt1_TextChanged(System::Object ^ sender, System::EventArgs ^ e) {
	}
	};
	}