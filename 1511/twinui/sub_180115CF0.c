/*
 * XREFs of sub_180115CF0 @ 0x180115CF0
 * Callers:
 *     sub_180115C00 @ 0x180115C00 (sub_180115C00.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 */

__int64 __fastcall sub_180115CF0(__int64 a1, char a2)
{
  sub_180007844((__int64 *)(a1 + 24));
  sub_180115B30((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
