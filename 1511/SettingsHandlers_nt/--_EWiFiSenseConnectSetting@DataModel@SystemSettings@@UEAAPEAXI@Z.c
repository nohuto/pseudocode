/*
 * XREFs of ??_EWiFiSenseConnectSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CE80
 * Callers:
 *     <none>
 * Callees:
 *     ??1WiFiSenseConnectSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008BBA0 (--1WiFiSenseConnectSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::WiFiSenseConnectSetting *__fastcall SystemSettings::DataModel::WiFiSenseConnectSetting::`vector deleting destructor'(
        SystemSettings::DataModel::WiFiSenseConnectSetting *this,
        char a2)
{
  SystemSettings::DataModel::WiFiSenseConnectSetting::~WiFiSenseConnectSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
