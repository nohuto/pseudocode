/*
 * XREFs of sub_18046C560 @ 0x18046C560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046C560(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 )
    return 2147500037LL;
  if ( a2 )
    a3 = a2;
  return sub_1804744BC(v3, a3, a2 == 0);
}
