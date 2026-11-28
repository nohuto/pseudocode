/*
 * XREFs of sub_18034F690 @ 0x18034F690
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034F2E8 @ 0x18034F2E8 (sub_18034F2E8.c)
 */

_QWORD *__fastcall sub_18034F690(_QWORD *a1, char a2)
{
  sub_18034F2E8(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
