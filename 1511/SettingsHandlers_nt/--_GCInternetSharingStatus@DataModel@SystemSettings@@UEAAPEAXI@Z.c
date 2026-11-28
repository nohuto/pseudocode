/*
 * XREFs of ??_GCInternetSharingStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070D2C
 * Callers:
 *     ??_ECInternetSharingStatus@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800149F0 (--_ECInternetSharingStatus@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInternetSharingStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x180070754 (--1CInternetSharingStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetSharingStatus *__fastcall SystemSettings::DataModel::CInternetSharingStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CInternetSharingStatus *this,
        char a2)
{
  SystemSettings::DataModel::CInternetSharingStatus::~CInternetSharingStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
