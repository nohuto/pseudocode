/*
 * XREFs of sub_1803D0040 @ 0x1803D0040
 * Callers:
 *     sub_1803D0070 @ 0x1803D0070 (sub_1803D0070.c)
 *     sub_1803D0310 @ 0x1803D0310 (sub_1803D0310.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1803D0040(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 88));
  sub_1800CA7D0((__int64 *)(a1 + 80));
  return sub_1803D0004(a1);
}
