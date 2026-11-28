/*
 * XREFs of ??_ECTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18002E580
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C97DC (--1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTouchKeyboardOptionIsInsertSpaceEnabled *__fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsInsertSpaceEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CTouchKeyboardOptionIsInsertSpaceEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
