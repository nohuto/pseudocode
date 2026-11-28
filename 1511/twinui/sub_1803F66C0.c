/*
 * XREFs of sub_1803F66C0 @ 0x1803F66C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 */

__int64 __fastcall sub_1803F66C0(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 108) = -1073741823;
  sub_180007844((__int64 *)(a1 + 88));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
