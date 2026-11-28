/*
 * XREFs of sub_1801E59E0 @ 0x1801E59E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

_QWORD *__fastcall sub_1801E59E0(_QWORD *a1, char a2)
{
  sub_1801E589C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
