/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180041BFC
 * Callers:
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180012EB8 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     GetPackageFamilyName @ 0x180041A10 (GetPackageFamilyName.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180041C28 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180041C70 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x180041CC0 (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180066C04 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetPackageFullName @ 0x180067AF0 (GetPackageFullName.c)
 *     GetApplicationUserModelId @ 0x18006F5F0 (GetApplicationUserModelId.c)
 *     GetPackageFullNameFromToken @ 0x180073C60 (GetPackageFullNameFromToken.c)
 *     GetApplicationUserModelIdFromToken @ 0x1800CBF70 (GetApplicationUserModelIdFromToken.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::Close(ARI::ProcessToken::AutoSysAppId *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 )
  {
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v2);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
  }
  return 0LL;
}
