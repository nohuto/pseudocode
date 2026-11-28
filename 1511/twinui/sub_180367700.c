/*
 * XREFs of sub_180367700 @ 0x180367700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803673BC @ 0x1803673BC (sub_1803673BC.c)
 */

_DWORD *__fastcall sub_180367700(_DWORD *a1, char a2)
{
  a1[49] = -1073741823;
  sub_1803673BC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
