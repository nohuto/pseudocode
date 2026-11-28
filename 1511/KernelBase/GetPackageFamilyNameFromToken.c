/*
 * XREFs of GetPackageFamilyNameFromToken @ 0x18006E430
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180029B38 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180029BB8 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18005FC38 (-GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@.c)
 */

LONG __stdcall GetPackageFamilyNameFromToken(HANDLE token, UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  void *v5; // rdx
  LONG v6; // ebx
  LONG v7; // eax
  ARI::ProcessToken::SysAppId *v9[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !token || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  *(_OWORD *)v9 = 0LL;
  v6 = ARI::ProcessToken::AutoSysAppId::OpenIfPackaged((ARI::ProcessToken::AutoSysAppId *)v9, token);
  if ( v6 )
  {
    if ( v6 == 1168 )
      v6 = 15700;
  }
  else
  {
    v7 = ARI::ProcessToken::SysAppId::GetPackageFamilyName(
           v9[1],
           (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)*packageFamilyNameLength,
           &v10,
           (unsigned int *)packageFamilyName);
    v6 = v7;
    if ( !v7 || v7 == 122 )
      *packageFamilyNameLength = v10;
  }
  ARI::ProcessToken::AutoSysAppId::Close(v9, v5);
  return v6;
}
