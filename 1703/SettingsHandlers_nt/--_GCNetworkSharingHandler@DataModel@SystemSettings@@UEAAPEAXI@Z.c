/*
 * XREFs of ??_GCNetworkSharingHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AE060
 * Callers:
 *     ??_ECNetworkSharingHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180040F90 (--_ECNetworkSharingHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNetworkSharingHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ADE90 (--1CNetworkSharingHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNetworkSharingHandler *__fastcall SystemSettings::DataModel::CNetworkSharingHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CNetworkSharingHandler *this,
        char a2)
{
  SystemSettings::DataModel::CNetworkSharingHandler::~CNetworkSharingHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
