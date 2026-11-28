/*
 * XREFs of sub_1800089D4 @ 0x1800089D4
 * Callers:
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 *     sub_1804E8B60 @ 0x1804E8B60 (sub_1804E8B60.c)
 * Callees:
 *     sub_180008A04 @ 0x180008A04 (sub_180008A04.c)
 */

__int64 __fastcall sub_1800089D4(__int64 a1)
{
  *(_QWORD *)(a1 + 4) = 0LL;
  *(_QWORD *)(a1 + 12) = 0LL;
  *(_QWORD *)(a1 + 20) = 0LL;
  *(_QWORD *)(a1 + 28) = 0LL;
  sub_180008A04();
  return a1;
}
