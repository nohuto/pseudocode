/*
 * XREFs of sub_180117DB0 @ 0x180117DB0
 * Callers:
 *     sub_180117D60 @ 0x180117D60 (sub_180117D60.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180117DB0(_QWORD *a1, char a2)
{
  *a1 = &off_18060E178;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
