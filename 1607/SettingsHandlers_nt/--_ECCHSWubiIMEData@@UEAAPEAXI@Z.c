/*
 * XREFs of ??_ECCHSWubiIMEData@@UEAAPEAXI@Z @ 0x180112910
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSIMEDataBase@@UEAA@XZ @ 0x180110FCC (--1CCHSIMEDataBase@@UEAA@XZ.c)
 */

CCHSWubiIMEData *__fastcall CCHSWubiIMEData::`vector deleting destructor'(CCHSWubiIMEData *this, char a2)
{
  *(_QWORD *)this = &CCHSWubiIMEData::`vftable';
  CCHSIMEDataBase::~CCHSIMEDataBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
