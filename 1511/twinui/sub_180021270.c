/*
 * XREFs of sub_180021270 @ 0x180021270
 * Callers:
 *     sub_1800211F0 @ 0x1800211F0 (sub_1800211F0.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F97F4 @ 0x1800F97F4 (sub_1800F97F4.c)
 */

__int64 __fastcall sub_180021270(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 92) = -1073741823;
  sub_1800F97F4(a1 + 72);
  sub_1800CE624(a1 + 80);
  sub_180007844((__int64 *)(a1 + 64));
  sub_18001D258((__int64 *)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
