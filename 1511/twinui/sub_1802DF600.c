/*
 * XREFs of sub_1802DF600 @ 0x1802DF600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802DF57C @ 0x1802DF57C (sub_1802DF57C.c)
 */

_QWORD *__fastcall sub_1802DF600(_QWORD *a1, char a2)
{
  sub_1802DF57C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
