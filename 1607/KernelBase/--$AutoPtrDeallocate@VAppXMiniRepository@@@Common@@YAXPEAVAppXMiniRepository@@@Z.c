/*
 * XREFs of ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180020C74
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000BBA4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetOSMaxVersionTested @ 0x18001F3B0 (AppXGetOSMaxVersionTested.c)
 *     AppXGetPackageSid @ 0x180020480 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x180020570 (AppXGetPackageCapabilities.c)
 *     AppXGetApplicationData @ 0x1800BAAD0 (AppXGetApplicationData.c)
 *     AppXGetDevelopmentMode @ 0x1800BACC0 (AppXGetDevelopmentMode.c)
 *     AppXGetOSMinVersion @ 0x1800BAD90 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800BB120 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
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
