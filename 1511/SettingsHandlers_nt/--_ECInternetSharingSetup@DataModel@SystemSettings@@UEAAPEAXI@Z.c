/*
 * XREFs of ??_ECInternetSharingSetup@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInternetSharingSetup@DataModel@SystemSettings@@UEAA@XZ @ 0x1800703B0 (--1CInternetSharingSetup@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetSharingSetup *__fastcall SystemSettings::DataModel::CInternetSharingSetup::`vector deleting destructor'(
        SystemSettings::DataModel::CInternetSharingSetup *this,
        char a2)
{
  SystemSettings::DataModel::CInternetSharingSetup::~CInternetSharingSetup(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
