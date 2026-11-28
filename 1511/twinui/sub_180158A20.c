/*
 * XREFs of sub_180158A20 @ 0x180158A20
 * Callers:
 *     sub_1803175A4 @ 0x1803175A4 (sub_1803175A4.c)
 *     sub_18032DC38 @ 0x18032DC38 (sub_18032DC38.c)
 *     sub_180331C04 @ 0x180331C04 (sub_180331C04.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 */

__int64 __fastcall sub_180158A20(__int64 a1, __int64 a2)
{
  sub_1800CE5C0((__int64 *)(a1 + 8), a2);
  return sub_180308A44(a1 + 8, a1 + 16);
}
