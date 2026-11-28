/*
 * XREFs of ??_ECLangugeInputMethodSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x1800FBD20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800FB494 (--1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 */

SystemSettings::DataModel::CLangugeInputMethodSetting *__fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLangugeInputMethodSetting::~CLangugeInputMethodSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
