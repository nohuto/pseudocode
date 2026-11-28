/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180029B38
 * Callers:
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180029B68 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180029BB8 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetPackageFamilyName @ 0x18002A960 (GetPackageFamilyName.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH@Z @ 0x1800387E0 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18003BDC8 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetPackageFullName @ 0x180066F20 (GetPackageFullName.c)
 *     GetApplicationUserModelId @ 0x18006B1C0 (GetApplicationUserModelId.c)
 *     GetApplicationUserModelIdFromToken @ 0x18006B2F0 (GetApplicationUserModelIdFromToken.c)
 *     GetPackageFullNameFromToken @ 0x18006B8F0 (GetPackageFullNameFromToken.c)
 *     GetPackageFamilyNameFromToken @ 0x18006E430 (GetPackageFamilyNameFromToken.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180034BE4 (-Free@ARI@@YAXPEAX@Z.c)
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
