/*
 * XREFs of sub_180117E30 @ 0x180117E30
 * Callers:
 *     sub_180117DE0 @ 0x180117DE0 (sub_180117DE0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180117E30(_QWORD *a1, char a2)
{
  *a1 = &off_18060E178;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
