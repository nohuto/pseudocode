/*
 * XREFs of sub_1803EEFD0 @ 0x1803EEFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B720 @ 0x18008B720 (sub_18008B720.c)
 */

_DWORD *__fastcall sub_1803EEFD0(_DWORD *a1, char a2)
{
  a1[67] = -1073741823;
  sub_18008B720((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
