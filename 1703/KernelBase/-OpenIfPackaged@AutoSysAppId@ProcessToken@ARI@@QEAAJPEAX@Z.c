/*
 * XREFs of ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180041C70
 * Callers:
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180012EB8 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     GetPackageFamilyNameFromToken @ 0x180041B50 (GetPackageFamilyNameFromToken.c)
 *     GetPackageFullNameFromToken @ 0x180073C60 (GetPackageFullNameFromToken.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180020864 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180041BFC (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180041CC8 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenIfPackaged(
        ARI::ProcessToken::AutoSysAppId *this,
        HANDLE TokenHandle)
{
  void *v4; // rcx
  __int64 result; // rax
  bool *v6; // [rsp+20h] [rbp-8h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(void **)this;
  if ( v4 )
  {
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v4);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
  }
  LOBYTE(v7) = 0;
  result = ARI::ProcessToken::SysAppId::Open(
             TokenHandle,
             this,
             (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)this + 1,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v7,
             v6);
  if ( !(_DWORD)result && !(_BYTE)v7 )
  {
    ARI::ProcessToken::AutoSysAppId::Close(this);
    return 15700LL;
  }
  return result;
}
