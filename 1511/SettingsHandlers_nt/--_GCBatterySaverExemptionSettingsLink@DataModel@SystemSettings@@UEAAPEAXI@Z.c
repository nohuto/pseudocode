/*
 * XREFs of ??_GCBatterySaverExemptionSettingsLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EC10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverExemptionSettingsLink@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E34C (--1CBatterySaverExemptionSettingsLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverExemptionSettingsLink *__fastcall SystemSettings::DataModel::CBatterySaverExemptionSettingsLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CBatterySaverExemptionSettingsLink *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverExemptionSettingsLink::~CBatterySaverExemptionSettingsLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
