/*
 * XREFs of sub_18034F550 @ 0x18034F550
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034F370 @ 0x18034F370 (sub_18034F370.c)
 */

_QWORD *__fastcall sub_18034F550(_QWORD *a1, char a2)
{
  sub_18034F370(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
