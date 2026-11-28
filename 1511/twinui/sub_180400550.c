/*
 * XREFs of sub_180400550 @ 0x180400550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803F950C @ 0x1803F950C (sub_1803F950C.c)
 */

_DWORD *__fastcall sub_180400550(_DWORD *a1, char a2)
{
  a1[59] = -1073741823;
  sub_1803F950C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
