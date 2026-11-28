/*
 * XREFs of sub_180463E70 @ 0x180463E70
 * Callers:
 *     sub_180463EF4 @ 0x180463EF4 (sub_180463EF4.c)
 *     sub_180463F21 @ 0x180463F21 (sub_180463F21.c)
 *     sub_180464810 @ 0x180464810 (sub_180464810.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180463E70(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 88));
  sub_1800CA7D0((__int64 *)(a1 + 80));
  return sub_180463E04(a1);
}
