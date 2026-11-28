/*
 * XREFs of ??_ECSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180066EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180066B4C (--1CSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSlowKeyBooleanSetting *__fastcall SystemSettings::DataModel::CSlowKeyBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CSlowKeyBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CSlowKeyBooleanSetting::~CSlowKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
