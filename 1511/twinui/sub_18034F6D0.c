/*
 * XREFs of sub_18034F6D0 @ 0x18034F6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034F32C @ 0x18034F32C (sub_18034F32C.c)
 */

_QWORD *__fastcall sub_18034F6D0(_QWORD *a1, char a2)
{
  sub_18034F32C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
