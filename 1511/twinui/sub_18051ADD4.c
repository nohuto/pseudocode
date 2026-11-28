/*
 * XREFs of sub_18051ADD4 @ 0x18051ADD4
 * Callers:
 *     sub_18051B300 @ 0x18051B300 (sub_18051B300.c)
 *     sub_18051B790 @ 0x18051B790 (sub_18051B790.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_18051ADD4(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800D330C(a1, (__int64)&xmmword_1806087D8, a2);
}
