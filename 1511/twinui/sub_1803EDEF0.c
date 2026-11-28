/*
 * XREFs of sub_1803EDEF0 @ 0x1803EDEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002F040 @ 0x18002F040 (sub_18002F040.c)
 */

_DWORD *__fastcall sub_1803EDEF0(_DWORD *a1, char a2)
{
  a1[47] = -1073741823;
  sub_18002F040((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
