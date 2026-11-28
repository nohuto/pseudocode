/*
 * XREFs of ??_ECFONProps@@UEAAPEAXI@Z @ 0x1803EA670
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CFONProps::`vector deleting destructor'(LPVOID *this, char a2)
{
  __int64 v2; // rdi

  v2 = 0LL;
  for ( *this = &CFONProps::`vftable'; (unsigned int)v2 < *((_DWORD *)this + 34); v2 = (unsigned int)(v2 + 1) )
    CoTaskMemFree(this[v2 + 1]);
  *((_DWORD *)this + 34) = 0;
  *this = &CFontProps::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
