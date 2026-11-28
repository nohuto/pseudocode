/*
 * XREFs of ??_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z @ 0x1804E5E00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CTypeAheadSearchHistoryProvider::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[3]);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
