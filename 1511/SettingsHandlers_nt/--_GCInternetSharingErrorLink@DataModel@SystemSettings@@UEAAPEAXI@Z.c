/*
 * XREFs of ??_GCInternetSharingErrorLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070B70
 * Callers:
 *     ??_ECInternetSharingErrorLink@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800149D0 (--_ECInternetSharingErrorLink@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInternetSharingErrorLink@DataModel@SystemSettings@@UEAA@XZ @ 0x180070054 (--1CInternetSharingErrorLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetSharingErrorLink *__fastcall SystemSettings::DataModel::CInternetSharingErrorLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CInternetSharingErrorLink *this,
        char a2)
{
  SystemSettings::DataModel::CInternetSharingErrorLink::~CInternetSharingErrorLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
