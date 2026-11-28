/*
 * XREFs of sub_1805A25B0 @ 0x1805A25B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A226C @ 0x1805A226C (sub_1805A226C.c)
 */

__int64 __fastcall sub_1805A25B0(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1 + 2);
  if ( !v2 && a1 )
  {
    sub_1805A226C((__int64)a1);
    operator delete((void *)a1);
  }
  return v2;
}
