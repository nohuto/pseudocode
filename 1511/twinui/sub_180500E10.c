/*
 * XREFs of sub_180500E10 @ 0x180500E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180500E10(__int64 a1, __int64 *a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    return sub_180500494(v2, a2);
  else
    return 2147483662LL;
}
