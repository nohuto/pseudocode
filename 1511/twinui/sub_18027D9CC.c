/*
 * XREFs of sub_18027D9CC @ 0x18027D9CC
 * Callers:
 *     sub_18027DAD4 @ 0x18027DAD4 (sub_18027DAD4.c)
 * Callees:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_18027D648 @ 0x18027D648 (sub_18027D648.c)
 */

void __fastcall sub_18027D9CC(__int64 *a1)
{
  __int64 v1; // r8
  __int64 v2; // r8
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  v1 = a1[1];
  if ( !((a1[2] - v1) >> 5) )
  {
    v2 = (v1 - *a1) >> 5;
    if ( v2 == 0x7FFFFFFFFFFFFFFLL )
      sub_18014B608("vector<T> too long");
    v3 = v2 + 1;
    v4 = (a1[2] - *a1) >> 5;
    if ( 0x7FFFFFFFFFFFFFFLL - (v4 >> 1) >= v4 )
      v5 = (v4 >> 1) + v4;
    else
      v5 = 0LL;
    if ( v5 < v3 )
      v5 = v3;
    sub_18027D648(a1, v5);
  }
}
