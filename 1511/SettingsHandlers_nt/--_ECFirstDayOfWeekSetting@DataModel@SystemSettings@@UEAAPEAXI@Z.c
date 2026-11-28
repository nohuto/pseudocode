/*
 * XREFs of ??_ECFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F084C (--1-$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFirstDayOfWeekSetting *__fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CFirstDayOfWeekSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>::~CAsyncListSetting<SystemSettings::DataModel::CDayOfWeek>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
