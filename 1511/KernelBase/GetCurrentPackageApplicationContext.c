/*
 * XREFs of GetCurrentPackageApplicationContext @ 0x180071080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageApplicationContext(
        struct ARI::ProcessPackageGraphEntry *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE **a5)
{
  if ( !a3 )
    return 87LL;
  if ( !ARI::Globals::packageId )
    return 15700LL;
  if ( !(_DWORD)a1 )
    LODWORD(a1) = *((_DWORD *)ARI::Globals::ppg + 16);
  return ReservedForLocalUse::GetPackageApplicationContextFromPackageGraph(
           ARI::Globals::ppg,
           (const struct ARI::ProcessPackageGraphEntry *)(unsigned int)a1,
           a3,
           a3,
           a5);
}
