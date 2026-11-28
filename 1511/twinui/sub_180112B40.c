/*
 * XREFs of sub_180112B40 @ 0x180112B40
 * Callers:
 *     sub_180110D90 @ 0x180110D90 (sub_180110D90.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180112C00 @ 0x180112C00 (sub_180112C00.c)
 */

__int64 __fastcall sub_180112B40(__int64 a1, char a2)
{
  sub_180112C00(a1 + 40);
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
