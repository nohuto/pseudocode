/*
 * XREFs of sub_1803D6810 @ 0x1803D6810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 */

_QWORD *__fastcall sub_1803D6810(_QWORD *a1, char a2)
{
  *a1 = &off_180682378;
  a1[1] = off_1806823C8;
  a1[2] = off_180682238;
  sub_1802AA33C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
