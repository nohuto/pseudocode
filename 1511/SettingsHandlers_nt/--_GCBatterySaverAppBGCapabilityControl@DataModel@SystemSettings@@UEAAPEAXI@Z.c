/*
 * XREFs of ??_GCBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E1B4 (--1CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl *__fastcall SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::`scalar deleting destructor'(
        SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::~CBatterySaverAppBGCapabilityControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
