/*
 * XREFs of ??_ECInternetSharingRemoteStart@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInternetSharingRemoteStart@DataModel@SystemSettings@@UEAA@XZ @ 0x180070200 (--1CInternetSharingRemoteStart@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetSharingRemoteStart *__fastcall SystemSettings::DataModel::CInternetSharingRemoteStart::`vector deleting destructor'(
        SystemSettings::DataModel::CInternetSharingRemoteStart *this,
        char a2)
{
  SystemSettings::DataModel::CInternetSharingRemoteStart::~CInternetSharingRemoteStart(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
