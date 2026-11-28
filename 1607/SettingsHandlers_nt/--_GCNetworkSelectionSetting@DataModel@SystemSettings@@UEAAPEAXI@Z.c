/*
 * XREFs of ??_GCNetworkSelectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009CD00
 * Callers:
 *     ??_ECNetworkSelectionSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x180040560 (--_ECNetworkSelectionSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009C82C (--1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNetworkSelectionSetting *__fastcall SystemSettings::DataModel::CNetworkSelectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNetworkSelectionSetting::~CNetworkSelectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
