/*
 * XREFs of ??_GCCHSWubiIME_DefaultMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1950
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EE4D0 (--1CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_DefaultMode *__fastcall SystemSettings::DataModel::CCHSWubiIME_DefaultMode::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_DefaultMode *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_DefaultMode::~CCHSWubiIME_DefaultMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
