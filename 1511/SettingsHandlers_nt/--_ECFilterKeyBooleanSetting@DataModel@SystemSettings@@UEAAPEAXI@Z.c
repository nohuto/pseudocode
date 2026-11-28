/*
 * XREFs of ??_ECFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180031D90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180031A54 (--1CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFilterKeyBooleanSetting *__fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CFilterKeyBooleanSetting::~CFilterKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
