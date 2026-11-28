/*
 * XREFs of GetPackageFamilyName @ 0x18002A960
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180029B38 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180029B68 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18005FC38 (-GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@.c)
 */

LONG __stdcall GetPackageFamilyName(HANDLE hProcess, UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  void *v5; // rdx
  LONG v6; // ebx
  int v7; // eax
  ARI::ProcessToken::SysAppId *v9[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !hProcess || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  *(_OWORD *)v9 = 0LL;
  v6 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
         (ARI::ProcessToken::AutoSysAppId *)v9,
         (ARI::ProcessToken::SysAppId *)hProcess);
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
           (unsigned int)&v10,
           (unsigned int *)packageFamilyName,
           (unsigned __int16 *)v9[0]);
    v6 = v7;
    if ( !v7 || v7 == 122 )
      *packageFamilyNameLength = v10;
  }
  ARI::ProcessToken::AutoSysAppId::Close(v9, v5);
  return v6;
}
