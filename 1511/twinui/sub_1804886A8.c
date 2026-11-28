/*
 * XREFs of sub_1804886A8 @ 0x1804886A8
 * Callers:
 *     sub_180488340 @ 0x180488340 (sub_180488340.c)
 *     sub_1804884E4 @ 0x1804884E4 (sub_1804884E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804886A8(__int64 *a1, __int64 *a2)
{
  *a2 = 0LL;
  if ( *a1 && a1[1] )
    return sub_1800B1FBC(*a1, a2);
  else
    return 2147500037LL;
}
