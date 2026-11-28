/*
 * XREFs of ??_ECCHSWubiIMEData@@UEAAPEAXI@Z @ 0x18012D850
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIMEData@@UEAA@XZ @ 0x18012C700 (--1CCHSWubiIMEData@@UEAA@XZ.c)
 */

CCHSWubiIMEData *__fastcall CCHSWubiIMEData::`vector deleting destructor'(CCHSWubiIMEData *this, char a2)
{
  CCHSWubiIMEData::~CCHSWubiIMEData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
