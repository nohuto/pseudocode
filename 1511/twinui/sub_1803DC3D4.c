/*
 * XREFs of sub_1803DC3D4 @ 0x1803DC3D4
 * Callers:
 *     sub_1801023F8 @ 0x1801023F8 (sub_1801023F8.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1803DC3D4(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r8

  v2 = (__int64)(a1[2] - *a1) >> 3;
  if ( 0x1FFFFFFFFFFFFFFFLL - (v2 >> 1) >= v2 )
    v3 = (v2 >> 1) + v2;
  else
    v3 = 0LL;
  if ( v3 < a2 )
    return a2;
  return v3;
}
