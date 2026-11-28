/*
 * XREFs of sub_180512A70 @ 0x180512A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805120D0 @ 0x1805120D0 (sub_1805120D0.c)
 */

__int64 __fastcall sub_180512A70(__int64 a1, __int64 a2)
{
  if ( !*(_BYTE *)(a1 + 64) )
    sub_1805120D0(a1 - 24, a2);
  return 0LL;
}
