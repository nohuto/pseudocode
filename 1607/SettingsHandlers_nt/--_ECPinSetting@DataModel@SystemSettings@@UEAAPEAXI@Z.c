/*
 * XREFs of ??_ECPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802021D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPinSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180200688 (--1CPinSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPinSetting *__fastcall SystemSettings::DataModel::CPinSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CPinSetting *this,
        char a2)
{
  SystemSettings::DataModel::CPinSetting::~CPinSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
