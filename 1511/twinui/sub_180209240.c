/*
 * XREFs of sub_180209240 @ 0x180209240
 * Callers:
 *     sub_180209320 @ 0x180209320 (sub_180209320.c)
 *     sub_1802093B4 @ 0x1802093B4 (sub_1802093B4.c)
 *     sub_1802A9ED0 @ 0x1802A9ED0 (sub_1802A9ED0.c)
 *     sub_1802A9F64 @ 0x1802A9F64 (sub_1802A9F64.c)
 *     sub_1802BE3E4 @ 0x1802BE3E4 (sub_1802BE3E4.c)
 *     sub_1802BE478 @ 0x1802BE478 (sub_1802BE478.c)
 *     sub_1802BE50C @ 0x1802BE50C (sub_1802BE50C.c)
 *     sub_1802BE5A0 @ 0x1802BE5A0 (sub_1802BE5A0.c)
 *     sub_18040CB08 @ 0x18040CB08 (sub_18040CB08.c)
 *     sub_18040CB9C @ 0x18040CB9C (sub_18040CB9C.c)
 *     sub_18040CCC4 @ 0x18040CCC4 (sub_18040CCC4.c)
 *     sub_18040CD58 @ 0x18040CD58 (sub_18040CD58.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 */

__int64 __fastcall sub_180209240(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = &off_1806581A0;
  sub_1800968B0((_QWORD *)(a1 + 16));
  return a1;
}
