/*
 * XREFs of sub_18014A5E0 @ 0x18014A5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_18014A5E0()
{
  _QWORD *v0; // rax

  v0 = malloc(0x100uLL);
  Block = v0;
  qword_18075E8F0 = (__int64)v0;
  if ( !v0 )
    return 1LL;
  *v0 = 0LL;
  return 0LL;
}
