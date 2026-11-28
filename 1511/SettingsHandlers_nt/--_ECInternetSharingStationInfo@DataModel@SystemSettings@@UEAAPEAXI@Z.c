/*
 * XREFs of ??_ECInternetSharingStationInfo@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070CF4
 * Callers:
 *     ??_ECInternetSharingStationInfo@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800149E0 (--_ECInternetSharingStationInfo@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInternetSharingStationInfo@DataModel@SystemSettings@@UEAA@XZ @ 0x1800705A8 (--1CInternetSharingStationInfo@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetSharingStationInfo *__fastcall SystemSettings::DataModel::CInternetSharingStationInfo::`vector deleting destructor'(
        SystemSettings::DataModel::CInternetSharingStationInfo *this,
        char a2)
{
  SystemSettings::DataModel::CInternetSharingStationInfo::~CInternetSharingStationInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
