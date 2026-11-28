/*
 * XREFs of ??_EWiFiSenseDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1WiFiSenseDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x18008BD58 (--1WiFiSenseDescription@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::WiFiSenseDescription *__fastcall SystemSettings::DataModel::WiFiSenseDescription::`vector deleting destructor'(
        SystemSettings::DataModel::WiFiSenseDescription *this,
        char a2)
{
  SystemSettings::DataModel::WiFiSenseDescription::~WiFiSenseDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
