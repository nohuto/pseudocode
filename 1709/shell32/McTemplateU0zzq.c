/*
 * XREFs of McTemplateU0zzq @ 0x1803865A8
 * Callers:
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x180385BD4 (-_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180385E68 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 * Callees:
 *     McGenEventWriteUM @ 0x1800AFA04 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzq(__int64 a1, __int64 a2, const wchar_t *a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rcx
  int v8; // r10d
  bool v9; // zf
  _BYTE v11[16]; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v12; // [rsp+30h] [rbp-48h]
  int v13; // [rsp+38h] [rbp-40h]
  int v14; // [rsp+3Ch] [rbp-3Ch]
  const wchar_t *v15; // [rsp+40h] [rbp-38h]
  int v16; // [rsp+48h] [rbp-30h]
  int v17; // [rsp+4Ch] [rbp-2Ch]
  char *v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+58h] [rbp-20h]

  v5 = -1LL;
  v6 = 10;
  if ( a3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v13 = v8;
  v14 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v12 = a3;
  v9 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
    v9 = a4 == 0LL;
  }
  if ( v9 )
    a4 = L"NULL";
  v16 = v6;
  v15 = a4;
  v17 = 0;
  v18 = &a5;
  v19 = 4LL;
  return McGenEventWriteUM(
           (__int64)L"NULL",
           &TileManagement_PackageInfo_InstallStateChange,
           4u,
           (_EVENT_DATA_DESCRIPTOR *)v11);
}
