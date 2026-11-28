/*
 * XREFs of ??_EWiFiPaidConnectSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CE00
 * Callers:
 *     <none>
 * Callees:
 *     ??1WiFiPaidConnectSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B93C (--1WiFiPaidConnectSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::WiFiPaidConnectSetting *__fastcall SystemSettings::DataModel::WiFiPaidConnectSetting::`vector deleting destructor'(
        SystemSettings::DataModel::WiFiPaidConnectSetting *this,
        char a2)
{
  SystemSettings::DataModel::WiFiPaidConnectSetting::~WiFiPaidConnectSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
