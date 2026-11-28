/*
 * XREFs of sub_1804E5240 @ 0x1804E5240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804E51FC @ 0x1804E51FC (sub_1804E51FC.c)
 */

_QWORD *__fastcall sub_1804E5240(_QWORD *a1, char a2)
{
  sub_1804E51FC(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
