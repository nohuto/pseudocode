/*
 * XREFs of ??_ECExtractIcon@@UEAAPEAXI@Z @ 0x1800F7090
 * Callers:
 *     ?Release@CExtractIconBase@@UEAAKXZ @ 0x1800F72D0 (-Release@CExtractIconBase@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CExtractIcon::`vector deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[11]);
  this[11] = 0LL;
  CoTaskMemFree(this[9]);
  this[9] = 0LL;
  CoTaskMemFree(this[7]);
  this[7] = 0LL;
  CoTaskMemFree(this[5]);
  this[5] = 0LL;
  *this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  this[1] = &CExtractIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
