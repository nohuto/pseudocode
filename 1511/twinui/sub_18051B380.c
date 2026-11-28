/*
 * XREFs of sub_18051B380 @ 0x18051B380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 *     sub_18051B870 @ 0x18051B870 (sub_18051B870.c)
 *     sub_18053AA4C @ 0x18053AA4C (sub_18053AA4C.c)
 */

__int64 __fastcall sub_18051B380(__int64 a1, int a2, unsigned int a3)
{
  int v6; // ebx

  v6 = sub_18051B870(a1 - 88);
  if ( v6 >= 0 )
  {
    v6 = sub_1801E1438(*(_QWORD *)(a1 + 16), a2, a3);
    if ( v6 >= 0 )
      sub_18053AA4C(*(_QWORD *)(a1 + 16), 1LL);
  }
  return (unsigned int)v6;
}
