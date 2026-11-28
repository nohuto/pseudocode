/*
 * XREFs of GetApplicationUserModelId @ 0x18006F5F0
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18001F45C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     GetCurrentApplicationUserModelId @ 0x18006F5D0 (GetCurrentApplicationUserModelId.c)
 * Callees:
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180041AB0 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180041BFC (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1800643CC (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 */

LONG __stdcall GetApplicationUserModelId(
        HANDLE hProcess,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  LONG v6; // ebx
  int AppUserModelId; // eax
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v9[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !hProcess || !applicationUserModelIdLength || *applicationUserModelIdLength && !applicationUserModelId )
    return 87;
  *(_OWORD *)v9 = 0LL;
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v9);
  v6 = ARI::ProcessToken::SysAppId::OpenProcess((ARI::ProcessToken::SysAppId *)hProcess, v9, &v9[1], 0LL);
  if ( v6 )
  {
    if ( v6 == 1168 )
      v6 = 15703;
  }
  else
  {
    AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                       (ARI::ProcessToken::SysAppId *)v9[1],
                       (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)*applicationUserModelIdLength,
                       &v10,
                       (unsigned int *)applicationUserModelId);
    v6 = AppUserModelId;
    if ( !AppUserModelId || AppUserModelId == 122 )
      *applicationUserModelIdLength = v10;
  }
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v9);
  return v6;
}
