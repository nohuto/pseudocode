/*
 * XREFs of sub_1803D6620 @ 0x1803D6620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1803D6620(_QWORD *a1, char a2)
{
  *a1 = off_18061E508;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
