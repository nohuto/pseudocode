/*
 * XREFs of sub_18035D680 @ 0x18035D680
 * Callers:
 *     <none>
 * Callees:
 *     sub_18035D4B8 @ 0x18035D4B8 (sub_18035D4B8.c)
 */

_QWORD *__fastcall sub_18035D680(_QWORD *a1, char a2)
{
  sub_18035D4B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
