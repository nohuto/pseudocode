/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180054690
 * Callers:
 *     GetPackageFullNameFromToken @ 0x180054390 (GetPackageFullNameFromToken.c)
 *     GetApplicationUserModelId @ 0x180054460 (GetApplicationUserModelId.c)
 *     GetPackageFullName @ 0x180054520 (GetPackageFullName.c)
 *     GetPackageFamilyName @ 0x1800545F0 (GetPackageFamilyName.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x1800546BC (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180054704 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x18005474C (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     GetPackageFamilyNameFromToken @ 0x1800547F0 (GetPackageFamilyNameFromToken.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180054C58 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180055B9C (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetApplicationUserModelIdFromToken @ 0x18007B190 (GetApplicationUserModelIdFromToken.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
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
