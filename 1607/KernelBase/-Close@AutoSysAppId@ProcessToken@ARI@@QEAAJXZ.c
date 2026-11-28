/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18000ECF4
 * Callers:
 *     GetPackageFamilyNameFromToken @ 0x1800055B0 (GetPackageFamilyNameFromToken.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000B670 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x18000C618 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     GetApplicationUserModelId @ 0x18000C930 (GetApplicationUserModelId.c)
 *     GetApplicationUserModelIdFromToken @ 0x18000CB30 (GetApplicationUserModelIdFromToken.c)
 *     GetPackageFullName @ 0x18000E260 (GetPackageFullName.c)
 *     GetPackageFamilyName @ 0x18000EC50 (GetPackageFamilyName.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18000ED24 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18000ED74 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetPackageFullNameFromToken @ 0x180070A80 (GetPackageFullNameFromToken.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000CEA0 (-Free@ARI@@YAXPEAX@Z.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::Close(ARI **this, void *a2)
{
  ARI *v3; // rcx

  v3 = *this;
  if ( v3 )
  {
    ARI::Free(v3, a2);
    *this = 0LL;
    this[1] = 0LL;
  }
  return 0LL;
}
