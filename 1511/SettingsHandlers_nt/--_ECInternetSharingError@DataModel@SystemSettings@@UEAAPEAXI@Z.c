/*
 * XREFs of ??_ECInternetSharingError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180070B38
 * Callers:
 *     ??_ECInternetSharingError@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800149C0 (--_ECInternetSharingError@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInternetSharingError@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FEA8 (--1CInternetSharingError@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetSharingError *__fastcall SystemSettings::DataModel::CInternetSharingError::`vector deleting destructor'(
        SystemSettings::DataModel::CInternetSharingError *this,
        char a2)
{
  SystemSettings::DataModel::CInternetSharingError::~CInternetSharingError(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
