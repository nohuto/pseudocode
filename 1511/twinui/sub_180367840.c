/*
 * XREFs of sub_180367840 @ 0x180367840
 * Callers:
 *     <none>
 * Callees:
 *     sub_180367514 @ 0x180367514 (sub_180367514.c)
 */

_QWORD *__fastcall sub_180367840(_QWORD *a1, char a2)
{
  sub_180367514(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
