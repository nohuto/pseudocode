/*
 * XREFs of ??_GCTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800CA850
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C9E18 (--1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTimeZoneInfoSetting *__fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        char a2)
{
  SystemSettings::DataModel::CTimeZoneInfoSetting::~CTimeZoneInfoSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
