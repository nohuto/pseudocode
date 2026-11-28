/*
 * XREFs of sub_1803F5500 @ 0x1803F5500
 * Callers:
 *     <none>
 * Callees:
 *     sub_180112C00 @ 0x180112C00 (sub_180112C00.c)
 */

_DWORD *__fastcall sub_1803F5500(_DWORD *a1, char a2)
{
  sub_180112C00((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
