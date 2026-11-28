/*
 * XREFs of ??_ECCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151030
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAA@XZ @ 0x180149F14 (--1CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *__fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::~CCHSWubiIME_FloatingIconTime(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
