/*
 * XREFs of sub_1802A5A08 @ 0x1802A5A08
 * Callers:
 *     sub_1802A59DE @ 0x1802A59DE (sub_1802A59DE.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802A5D20 @ 0x1802A5D20 (sub_1802A5D20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A5A08(_QWORD *a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  *a1 = 0LL;
  v1 = a1 + 1;
  v2 = a1[1];
  if ( v2 )
  {
    sub_1802A5D20(v2);
    sub_180008184(v1);
  }
  return sub_180008184(v1);
}
