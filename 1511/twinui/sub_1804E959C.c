/*
 * XREFs of sub_1804E959C @ 0x1804E959C
 * Callers:
 *     sub_1804E9700 @ 0x1804E9700 (sub_1804E9700.c)
 *     sub_1804E9744 @ 0x1804E9744 (sub_1804E9744.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_1804E959C(__int64 a1)
{
  sub_18008C238((volatile signed __int32 **)(a1 + 24));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 16));
  return sub_180008184((__int64 *)a1);
}
