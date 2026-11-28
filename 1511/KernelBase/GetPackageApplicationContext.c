/*
 * XREFs of GetPackageApplicationContext @ 0x1800B9C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageApplicationContext(
        ReservedForLocalUse *this,
        const struct ARI::ProcessPackageGraphEntry *a2,
        __int64 a3,
        _QWORD *a4)
{
  if ( this && a4 )
    return ReservedForLocalUse::GetPackageApplicationContextFromPackageGraph(this, a2, a3, a4);
  else
    return 87LL;
}
