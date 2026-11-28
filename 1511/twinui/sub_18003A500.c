/*
 * XREFs of sub_18003A500 @ 0x18003A500
 * Callers:
 *     sub_1800BA980 @ 0x1800BA980 (sub_1800BA980.c)
 *     sub_1800BBEE0 @ 0x1800BBEE0 (sub_1800BBEE0.c)
 *     sub_18011EBB0 @ 0x18011EBB0 (sub_18011EBB0.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 */

__int64 __fastcall sub_18003A500(__int64 a1, char a2)
{
  sub_180007844((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
