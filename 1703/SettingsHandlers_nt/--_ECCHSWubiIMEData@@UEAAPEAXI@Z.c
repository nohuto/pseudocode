/*
 * XREFs of ??_ECCHSWubiIMEData@@UEAAPEAXI@Z @ 0x1801010B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIMEData@@UEAA@XZ @ 0x180100198 (--1CCHSWubiIMEData@@UEAA@XZ.c)
 */

CCHSWubiIMEData *__fastcall CCHSWubiIMEData::`vector deleting destructor'(CCHSWubiIMEData *this, char a2)
{
  CCHSWubiIMEData::~CCHSWubiIMEData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
