/*
 * XREFs of GetPackageFamilyNameFromToken @ 0x1800547F0
 * Callers:
 *     BasepCreateLowBox @ 0x18000C680 (BasepCreateLowBox.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x18001CA28 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180052B78 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180054690 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1800548AC (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1800695E0 (-GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@.c)
 */

LONG __stdcall GetPackageFamilyNameFromToken(HANDLE token, UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  int v5; // eax
  LONG v6; // ebx
  int v8; // eax
  PVOID P[3]; // [rsp+20h] [rbp-18h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !token || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  LOBYTE(v10) = 0;
  *(_OWORD *)P = 0LL;
  v5 = ARI::ProcessToken::SysAppId::Open(
         token,
         P,
         (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1],
         (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v10,
         0LL);
  if ( v5 )
  {
    if ( v5 == 1168 )
      v5 = 15700;
    v6 = v5;
  }
  else if ( (_BYTE)v10 )
  {
    v8 = ARI::ProcessToken::SysAppId::GetPackageFamilyName(
           (ARI::ProcessToken::SysAppId *)P[1],
           (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)*packageFamilyNameLength,
           (unsigned int)&v10,
           (unsigned int *)packageFamilyName,
           (unsigned __int16 *)P[0]);
    v6 = v8;
    if ( !v8 || v8 == 122 )
      *packageFamilyNameLength = (unsigned int)v10;
  }
  else
  {
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)P);
    v6 = 15700;
  }
  if ( P[0] )
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P[0]);
  return v6;
}
