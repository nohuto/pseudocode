/*
 * XREFs of ?SetFlags@CDrawProgressBase@@UEAAJHH@Z @ 0x18017A5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrawProgressBase::SetFlags(CDrawProgressBase *this, int a2, int a3)
{
  *((_DWORD *)this + 9) = a3 & a2 | *((_DWORD *)this + 9) & ~a3 | 2;
  return 0LL;
}
