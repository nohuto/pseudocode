/*
 * XREFs of sub_1803F2770 @ 0x1803F2770
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F2698 @ 0x1803F2698 (sub_1803F2698.c)
 */

__int64 __fastcall sub_1803F2770(__int64 a1, char a2)
{
  sub_1803F2698((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
