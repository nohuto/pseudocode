/*
 * XREFs of ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180036830
 * Callers:
 *     AppXGetPackageSid @ 0x1800362D0 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x1800363C0 (AppXGetPackageCapabilities.c)
 *     AppXGetOSMaxVersionTested @ 0x180038340 (AppXGetOSMaxVersionTested.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038E2C (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetApplicationData @ 0x1800BAA10 (AppXGetApplicationData.c)
 *     AppXGetDevelopmentMode @ 0x1800BABA0 (AppXGetDevelopmentMode.c)
 *     AppXGetOSMinVersion @ 0x1800BAC20 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800BAEC0 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall Common::AutoPtrDeallocate<AppXMiniRepository>(PVOID *P)
{
  PVOID v2; // rcx
  HKEY v3; // rcx

  if ( P )
  {
    Common::GlobalHeap::Free(P[1]);
    v2 = P[3];
    P[1] = 0LL;
    Common::GlobalHeap::Free(v2);
    v3 = (HKEY)*P;
    P[3] = 0LL;
    *((_DWORD *)P + 4) = 0;
    if ( (unsigned __int64)v3 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v3);
    Common::GlobalHeap::Free(P);
  }
}
