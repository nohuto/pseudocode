/*
 * XREFs of ??_ECDwordRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180056120
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800559C8 (--1CDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDwordRangeSetting *__fastcall SystemSettings::DataModel::CDwordRangeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CDwordRangeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDwordRangeSetting::~CDwordRangeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
