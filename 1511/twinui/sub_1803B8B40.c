/*
 * XREFs of sub_1803B8B40 @ 0x1803B8B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B8B40(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 )
    return sub_1803B482C(v1);
  else
    return 2147500037LL;
}
