/*
 * XREFs of sub_18034E640 @ 0x18034E640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034E48C @ 0x18034E48C (sub_18034E48C.c)
 */

_QWORD *__fastcall sub_18034E640(_QWORD *a1, char a2)
{
  sub_18034E48C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
