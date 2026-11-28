/*
 * XREFs of sub_1803BB9C0 @ 0x1803BB9C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039E70C @ 0x18039E70C (sub_18039E70C.c)
 *     sub_1805A43A8 @ 0x1805A43A8 (sub_1805A43A8.c)
 */

__int64 __fastcall sub_1803BB9C0(_QWORD *a1, char a2)
{
  __int64 v4; // rcx

  if ( (a2 & 1) != 0 )
    *(_BYTE *)(a1[39] + 28LL) = 0;
  if ( (a2 & 0x10) != 0 )
    sub_1805A43A8(a1[40], 0LL);
  if ( (a2 & 0x20) != 0 )
  {
    v4 = a1[42];
    if ( v4 )
      sub_18039E70C(v4, 0LL);
  }
  return 0LL;
}
