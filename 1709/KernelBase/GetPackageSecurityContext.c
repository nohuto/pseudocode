/*
 * XREFs of GetPackageSecurityContext @ 0x1800D1E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageSecurityContext(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax

  if ( !a1 || !a3 )
    return 87LL;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
    *a3 = v3;
  return v3 == 0 ? 0x490 : 0;
}
