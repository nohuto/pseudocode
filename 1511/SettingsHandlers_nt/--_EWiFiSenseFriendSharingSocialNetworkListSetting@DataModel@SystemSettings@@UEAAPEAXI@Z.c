/*
 * XREFs of ??_EWiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CF40
 * Callers:
 *     <none>
 * Callees:
 *     ??1WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008BFDC (--1WiFiSenseFriendSharingSocialNetworkListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::WiFiSenseFriendSharingSocialNetworkListSetting *__fastcall SystemSettings::DataModel::WiFiSenseFriendSharingSocialNetworkListSetting::`vector deleting destructor'(
        SystemSettings::DataModel::WiFiSenseFriendSharingSocialNetworkListSetting *this,
        char a2)
{
  SystemSettings::DataModel::WiFiSenseFriendSharingSocialNetworkListSetting::~WiFiSenseFriendSharingSocialNetworkListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
