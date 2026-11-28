/*
 * XREFs of sub_1801EC8E0 @ 0x1801EC8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6934 @ 0x1800B6934 (sub_1800B6934.c)
 */

_QWORD *__fastcall sub_1801EC8E0(_QWORD *a1, char a2)
{
  sub_1800B6934(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
