/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18052D414
 * Callers:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18052D2F8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180078754 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18025D49C (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18052D0E4 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x18052D220 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, _QWORD *a2, unsigned __int16 **a3)
{
  void **v5; // r8
  signed int v6; // edi
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v7; // r9
  bool v8; // sf
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  void *v12; // rbx
  int AppUserModelId; // eax
  void *v14; // rax
  __int64 v16; // [rsp+20h] [rbp-20h]
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  *(_OWORD *)v17 = 0LL;
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v17);
  v6 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(ProcessHandle, &hObject, v5);
  if ( !v6 )
  {
    v6 = ARI::ProcessToken::SysAppId::Open(hObject, v17, (const UNICODE_STRING **)&v17[1], v7);
    if ( hObject != (HANDLE)-4LL )
      CloseHandle(hObject);
  }
  v8 = v6 < 0;
  if ( v6 > 0 )
  {
    v6 = (unsigned __int16)v6 | 0x80070000;
    v8 = v6 < 0;
  }
  if ( !v8 )
  {
    if ( ARI::ProcessToken::SysAppId::GetAppUserModelId((ARI::ProcessToken::SysAppId *)v17[1], 0LL, &hObject, 0LL) == 122 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      v11 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, (unsigned int)hObject, v16, (char **)&pv);
      v12 = pv;
      v6 = v11;
      if ( v11 >= 0 )
      {
        AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                           (ARI::ProcessToken::SysAppId *)v17[1],
                           (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)hObject,
                           &hObject,
                           (unsigned int *)pv);
        v6 = AppUserModelId;
        if ( AppUserModelId > 0 )
          v6 = (unsigned __int16)AppUserModelId | 0x80070000;
        if ( v6 >= 0 )
        {
          v14 = v12;
          v12 = 0LL;
          *a2 = v14;
        }
      }
      CoTaskMemFree(v12);
    }
    else
    {
      v6 = -2147418113;
    }
  }
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v17);
  return (unsigned int)v6;
}
