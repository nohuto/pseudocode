/*
 * XREFs of sub_18040F888 @ 0x18040F888
 * Callers:
 *     sub_18040F29F @ 0x18040F29F (sub_18040F29F.c)
 *     sub_18040F3E3 @ 0x18040F3E3 (sub_18040F3E3.c)
 *     sub_18040F65F @ 0x18040F65F (sub_18040F65F.c)
 *     sub_18040F7A3 @ 0x18040F7A3 (sub_18040F7A3.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18041BD64 @ 0x18041BD64 (sub_18041BD64.c)
 */

__int64 __fastcall sub_18040F888(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 32));
  sub_18041BD64(a1 + 24);
  return sub_1800D9E60((__int64 *)(a1 + 16));
}
