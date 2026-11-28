/*
 * XREFs of sub_180539230 @ 0x180539230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_180539230(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)(a1 + 64);
  if ( *v2 != a2 )
    return 2147500037LL;
  sub_1800CE624(v2);
  return 0LL;
}
