/*
 * XREFs of ??_ECCHSIMEDataBase@@UEAAPEAXI@Z @ 0x180112890
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSIMEDataBase@@UEAA@XZ @ 0x180110FCC (--1CCHSIMEDataBase@@UEAA@XZ.c)
 */

CCHSIMEDataBase *__fastcall CCHSIMEDataBase::`vector deleting destructor'(CCHSIMEDataBase *this, char a2)
{
  CCHSIMEDataBase::~CCHSIMEDataBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
