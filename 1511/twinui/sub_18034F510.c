/*
 * XREFs of sub_18034F510 @ 0x18034F510
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034F2A4 @ 0x18034F2A4 (sub_18034F2A4.c)
 */

_QWORD *__fastcall sub_18034F510(_QWORD *a1, char a2)
{
  sub_18034F2A4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
