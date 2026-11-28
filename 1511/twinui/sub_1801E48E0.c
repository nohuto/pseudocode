/*
 * XREFs of sub_1801E48E0 @ 0x1801E48E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180117F6C @ 0x180117F6C (sub_180117F6C.c)
 */

_QWORD *__fastcall sub_1801E48E0(_QWORD *a1, char a2)
{
  sub_180117F6C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
