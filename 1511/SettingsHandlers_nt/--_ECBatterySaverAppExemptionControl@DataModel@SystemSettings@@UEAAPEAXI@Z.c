/*
 * XREFs of ??_ECBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EB10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E234 (--1CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBatterySaverAppExemptionControl *__fastcall SystemSettings::DataModel::CBatterySaverAppExemptionControl::`vector deleting destructor'(
        SystemSettings::DataModel::CBatterySaverAppExemptionControl *this,
        char a2)
{
  SystemSettings::DataModel::CBatterySaverAppExemptionControl::~CBatterySaverAppExemptionControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
