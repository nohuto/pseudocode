/*
 * XREFs of sub_180283DF0 @ 0x180283DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802837BC @ 0x1802837BC (sub_1802837BC.c)
 *     sub_180283C8C @ 0x180283C8C (sub_180283C8C.c)
 *     sub_180283E3C @ 0x180283E3C (sub_180283E3C.c)
 */

__int64 __fastcall sub_180283DF0(__int64 *a1)
{
  __int64 v1; // rsi
  int v3; // ebx

  v1 = a1[2];
  v3 = sub_180283C8C(a1);
  sub_1802837BC(a1);
  if ( v3 >= 0 )
    sub_180283E3C(v1);
  return 0LL;
}
