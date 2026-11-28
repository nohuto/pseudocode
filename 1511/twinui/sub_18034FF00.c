/*
 * XREFs of sub_18034FF00 @ 0x18034FF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_18034FF00(__int64 a1, _DWORD *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  return sub_18034E87C(a1 - 32, 21, a2);
}
