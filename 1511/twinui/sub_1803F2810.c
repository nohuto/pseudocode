/*
 * XREFs of sub_1803F2810 @ 0x1803F2810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F26F0 @ 0x1803F26F0 (sub_1803F26F0.c)
 */

__int64 __fastcall sub_1803F2810(__int64 a1, char a2)
{
  sub_1803F26F0((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
