/*
 * XREFs of sub_180048D8C @ 0x180048D8C
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 * Callees:
 *     sub_180048CD4 @ 0x180048CD4 (sub_180048CD4.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 */

void __fastcall sub_180048D8C(__int64 *a1)
{
  __int64 v1; // r8
  __int64 v2; // r8
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  v1 = a1[1];
  if ( !((a1[2] - v1) >> 4) )
  {
    v2 = (v1 - *a1) >> 4;
    if ( v2 == 0xFFFFFFFFFFFFFFFLL )
      sub_18014B608("vector<T> too long");
    v3 = v2 + 1;
    v4 = (a1[2] - *a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - (v4 >> 1) < v4 )
      v5 = 0LL;
    else
      v5 = (v4 >> 1) + v4;
    if ( v5 < v3 )
      v5 = v3;
    sub_180048CD4(a1, v5);
  }
}
