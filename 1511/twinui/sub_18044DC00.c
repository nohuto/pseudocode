/*
 * XREFs of sub_18044DC00 @ 0x18044DC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18044DC00(_QWORD *a1, char a2)
{
  *a1 = &off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
