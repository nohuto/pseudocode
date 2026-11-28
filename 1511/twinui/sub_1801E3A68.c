/*
 * XREFs of sub_1801E3A68 @ 0x1801E3A68
 * Callers:
 *     sub_1801E3A30 @ 0x1801E3A30 (sub_1801E3A30.c)
 * Callees:
 *     sub_1801DC490 @ 0x1801DC490 (sub_1801DC490.c)
 */

__int64 __fastcall sub_1801E3A68(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = &off_1805FA000;
  v2 = a1[6];
  if ( v2 )
    sub_1801DC490(v2);
  a1[6] = 0LL;
  return sub_180008184(a1 + 1);
}
