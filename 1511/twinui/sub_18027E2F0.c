/*
 * XREFs of sub_18027E2F0 @ 0x18027E2F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18027E204 @ 0x18027E204 (sub_18027E204.c)
 */

_QWORD *__fastcall sub_18027E2F0(_QWORD *a1, char a2)
{
  sub_18027E204(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
