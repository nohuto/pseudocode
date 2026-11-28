/*
 * XREFs of ??_ECBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009C070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800195CC (--1CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *__fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::~CBatterySaverBGCapabilitySingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
