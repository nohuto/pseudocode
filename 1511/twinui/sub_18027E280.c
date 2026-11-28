/*
 * XREFs of sub_18027E280 @ 0x18027E280
 * Callers:
 *     <none>
 * Callees:
 *     sub_18027DF74 @ 0x18027DF74 (sub_18027DF74.c)
 */

_QWORD *__fastcall sub_18027E280(_QWORD *a1, char a2)
{
  sub_18027DF74(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
