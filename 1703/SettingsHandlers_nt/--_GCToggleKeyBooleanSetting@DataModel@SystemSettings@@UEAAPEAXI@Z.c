/*
 * XREFs of ??_GCToggleKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007A520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CToggleKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007A330 (--1CToggleKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CToggleKeyBooleanSetting *__fastcall SystemSettings::DataModel::CToggleKeyBooleanSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CToggleKeyBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CToggleKeyBooleanSetting::~CToggleKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
