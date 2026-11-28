/*
 * XREFs of sub_1803AC710 @ 0x1803AC710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC4D8 @ 0x1803AC4D8 (sub_1803AC4D8.c)
 */

_QWORD *__fastcall sub_1803AC710(_QWORD *a1, char a2)
{
  sub_1803AC4D8(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
