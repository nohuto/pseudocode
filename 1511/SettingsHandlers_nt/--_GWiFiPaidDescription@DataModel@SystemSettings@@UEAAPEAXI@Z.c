/*
 * XREFs of ??_GWiFiPaidDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CE40
 * Callers:
 *     <none>
 * Callees:
 *     ??1WiFiPaidDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x18008BAF4 (--1WiFiPaidDescription@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::WiFiPaidDescription *__fastcall SystemSettings::DataModel::WiFiPaidDescription::`scalar deleting destructor'(
        SystemSettings::DataModel::WiFiPaidDescription *this,
        char a2)
{
  SystemSettings::DataModel::WiFiPaidDescription::~WiFiPaidDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
