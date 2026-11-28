/*
 * XREFs of ??_ECTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FD300
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FD14C (--1CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTimeZoneSetAutoSetting *__fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this,
        char a2)
{
  SystemSettings::DataModel::CTimeZoneSetAutoSetting::~CTimeZoneSetAutoSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
