/*
 * XREFs of ??_ECWindowsVolumeUpSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800562A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowsVolumeUpSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180055AD0 (--1CWindowsVolumeUpSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CWindowsVolumeUpSetting *__fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CWindowsVolumeUpSetting *this,
        char a2)
{
  SystemSettings::DataModel::CWindowsVolumeUpSetting::~CWindowsVolumeUpSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
