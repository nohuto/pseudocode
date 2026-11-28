/*
 * XREFs of GetCurrentPackageSecurityContext @ 0x1800B9BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageSecurityContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ecx
  __int64 v5; // rdx

  v2 = 0;
  if ( !a2 )
    return 87LL;
  if ( !ARI::Globals::packageId )
    return 15700LL;
  v5 = *((_QWORD *)ARI::Globals::ppg + 4);
  if ( v5 )
    *a2 = v5;
  else
    return 1168;
  return v2;
}
