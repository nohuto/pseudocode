/*
 * XREFs of sub_1805018A0 @ 0x1805018A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040FDE4 @ 0x18040FDE4 (sub_18040FDE4.c)
 */

__int64 __fastcall sub_1805018A0(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 72));
  if ( !v2 && a1 )
  {
    sub_18040FDE4((LPVOID *)(a1 + 8));
    operator delete((void *)a1);
  }
  return v2;
}
