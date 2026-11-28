/*
 * XREFs of sub_180416B30 @ 0x180416B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180416B30(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
{
  __int64 v3; // rcx

  *a3 = 0LL;
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 )
    return sub_180416800(v3, a2, a3);
  else
    return 2147500037LL;
}
