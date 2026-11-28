/*
 * XREFs of sub_1803AC5D0 @ 0x1803AC5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC40C @ 0x1803AC40C (sub_1803AC40C.c)
 */

_QWORD *__fastcall sub_1803AC5D0(_QWORD *a1, char a2)
{
  sub_1803AC40C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
