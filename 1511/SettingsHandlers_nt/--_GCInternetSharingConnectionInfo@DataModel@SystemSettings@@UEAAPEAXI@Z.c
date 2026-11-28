/*
 * XREFs of ??_GCInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070ABC
 * Callers:
 *     ??_ECInternetSharingConnectionInfo@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800149B0 (--_ECInternetSharingConnectionInfo@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FB4C (--1CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetSharingConnectionInfo *__fastcall SystemSettings::DataModel::CInternetSharingConnectionInfo::`scalar deleting destructor'(
        SystemSettings::DataModel::CInternetSharingConnectionInfo *this,
        char a2)
{
  SystemSettings::DataModel::CInternetSharingConnectionInfo::~CInternetSharingConnectionInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
