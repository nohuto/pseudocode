/*
 * XREFs of sub_18050CFF0 @ 0x18050CFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18050EB10 @ 0x18050EB10 (sub_18050EB10.c)
 */

_DWORD *__fastcall sub_18050CFF0(_DWORD *a1, char a2)
{
  sub_18050EB10(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
