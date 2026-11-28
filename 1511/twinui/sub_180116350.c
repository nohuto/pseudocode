/*
 * XREFs of sub_180116350 @ 0x180116350
 * Callers:
 *     sub_1800299A0 @ 0x1800299A0 (sub_1800299A0.c)
 *     sub_180029CD0 @ 0x180029CD0 (sub_180029CD0.c)
 *     sub_1801161C0 @ 0x1801161C0 (sub_1801161C0.c)
 *     sub_1803EB630 @ 0x1803EB630 (sub_1803EB630.c)
 *     sub_1803EE1B0 @ 0x1803EE1B0 (sub_1803EE1B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_180116350(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 88));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 64));
  sub_1800CA7D0((__int64 *)(a1 + 56));
  sub_1800CA7D0((__int64 *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  return sub_180007844((__int64 *)(a1 + 32));
}
