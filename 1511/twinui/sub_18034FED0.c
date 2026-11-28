/*
 * XREFs of sub_18034FED0 @ 0x18034FED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_18034FED0(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  return sub_18034E87C(a1 - 32, 25, a2);
}
