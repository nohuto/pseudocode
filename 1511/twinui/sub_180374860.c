/*
 * XREFs of sub_180374860 @ 0x180374860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180374860(_QWORD *a1, char a2)
{
  *a1 = off_18061DF18;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
