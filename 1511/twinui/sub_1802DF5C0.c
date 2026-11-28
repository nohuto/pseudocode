/*
 * XREFs of sub_1802DF5C0 @ 0x1802DF5C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802DF504 @ 0x1802DF504 (sub_1802DF504.c)
 */

_QWORD *__fastcall sub_1802DF5C0(_QWORD *a1, char a2)
{
  sub_1802DF504(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
