/*
 * XREFs of sub_18016DDF0 @ 0x18016DDF0
 * Callers:
 *     sub_180160860 @ 0x180160860 (sub_180160860.c)
 *     sub_180160870 @ 0x180160870 (sub_180160870.c)
 *     sub_180162C50 @ 0x180162C50 (sub_180162C50.c)
 *     sub_180162C60 @ 0x180162C60 (sub_180162C60.c)
 *     sub_18016F300 @ 0x18016F300 (sub_18016F300.c)
 *     sub_18016F7C0 @ 0x18016F7C0 (sub_18016F7C0.c)
 *     sub_180170790 @ 0x180170790 (sub_180170790.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016DDF0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 76));
}
