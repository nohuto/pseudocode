/*
 * XREFs of sub_1801E2708 @ 0x1801E2708
 * Callers:
 *     sub_180204080 @ 0x180204080 (sub_180204080.c)
 *     sub_1802041C0 @ 0x1802041C0 (sub_1802041C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1801E2708(__int64 *a1)
{
  sub_1800CA7D0(a1 + 5);
  sub_180008184(a1 + 4);
  sub_1800CA7D0(a1 + 3);
  return sub_180008184(a1 + 2);
}
