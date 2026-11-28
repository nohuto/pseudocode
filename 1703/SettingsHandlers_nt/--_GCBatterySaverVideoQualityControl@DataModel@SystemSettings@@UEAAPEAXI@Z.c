/*
 * XREFs of ??_GCBatterySaverVideoQualityControl@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B980
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverVideoQualityControl@DataModel@SystemSettings@@UEAA@XZ @ 0x18009B90C (--1CBatterySaverVideoQualityControl@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverVideoQualityControl *__fastcall SystemSettings::DataModel::CBatterySaverVideoQualityControl::`scalar deleting destructor'(
        SystemSettings::DataModel::CBatterySaverVideoQualityControl *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverVideoQualityControl::~CBatterySaverVideoQualityControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
