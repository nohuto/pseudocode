/*
 * XREFs of ??_ECDefBackgroundMenuCB@@EEAAPEAXI@Z @ 0x1801913C0
 * Callers:
 *     ?Release@CDefBackgroundMenuCB@@UEAAKXZ @ 0x180191410 (-Release@CDefBackgroundMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CDefBackgroundMenuCB::`vector deleting destructor'(LPVOID *this, char a2)
{
  *this = &CDefBackgroundMenuCB::`vftable';
  CoTaskMemFree(this[2]);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
