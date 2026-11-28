/*
 * XREFs of sub_18034FD80 @ 0x18034FD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034E87C @ 0x18034E87C (sub_18034E87C.c)
 */

int __fastcall sub_18034FD80(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  if ( !a4 )
    return -2147024809;
  *a4 = 0LL;
  return sub_18034E87C(a1 - 32, 20, a2, a3, a4);
}
