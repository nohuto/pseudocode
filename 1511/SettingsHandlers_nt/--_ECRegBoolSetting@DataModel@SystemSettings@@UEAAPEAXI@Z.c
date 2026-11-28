/*
 * XREFs of ??_ECRegBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801672F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E2BC4 (--1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRegBoolSetting *__fastcall SystemSettings::DataModel::CRegBoolSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CRegBoolSetting *this,
        char a2)
{
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
