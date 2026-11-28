/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180060860
 * Callers:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000AF48 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800606EC (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18048EE34 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18000BCA0 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000ED6C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180060994 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE hProcess, wchar_t **ppszAppId)
{
  bool *v4; // r9
  signed int LastError; // edi
  bool v6; // cc
  unsigned int v8; // edx
  void *v9; // rcx
  HRESULT v10; // eax
  wchar_t *psz; // rbx
  unsigned int AppUserModelId; // eax
  wchar_t *v13; // rax
  unsigned __int64 v14; // [rsp+20h] [rbp-20h]
  ARI::ProcessToken::AutoSysAppId appId; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int64 cchAppId; // [rsp+60h] [rbp+20h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+68h] [rbp+28h] BYREF

  *ppszAppId = 0LL;
  appId = 0LL;
  if ( hProcess == GetCurrentProcess() )
  {
    cchAppId = -4LL;
    goto LABEL_3;
  }
  if ( OpenProcessToken(hProcess, 8u, (PHANDLE)&cchAppId) )
  {
LABEL_3:
    LastError = 0;
    goto LABEL_4;
  }
  LastError = GetLastError();
LABEL_4:
  v6 = LastError <= 0;
  if ( !LastError )
  {
    LastError = ARI::ProcessToken::SysAppId::Open((void *)cchAppId, &appId.attributes, &appId.sysAppId, v4);
    if ( cchAppId != -4 )
      CloseHandle((HANDLE)cchAppId);
    v6 = LastError <= 0;
  }
  if ( !v6 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( LastError != -2147023728 )
  {
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA8u,
        "onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
        LastError);
    }
    else if ( ARI::ProcessToken::SysAppId::GetAppUserModelId(appId.sysAppId, 0, (unsigned int *)&cchAppId, 0LL) == 122 )
    {
      spszAppId._psz = 0LL;
      CoTaskMemFree(0LL);
      v10 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, 0LL, (unsigned int)cchAppId, v14, &spszAppId._psz);
      psz = spszAppId._psz;
      LastError = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xAEu,
          "onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
          v10);
      }
      else
      {
        AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                           appId.sysAppId,
                           cchAppId,
                           (unsigned int *)&cchAppId,
                           spszAppId._psz);
        if ( AppUserModelId )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        0xAFu,
                        "onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
                        AppUserModelId);
        }
        else
        {
          v13 = psz;
          psz = 0LL;
          LastError = 0;
          *ppszAppId = v13;
        }
      }
      CoTaskMemFree(psz);
    }
    else
    {
      LastError = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xABu,
        "onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
        -2147418113);
    }
  }
  if ( appId.attributes )
    ARI::Free(appId.attributes);
  return (unsigned int)LastError;
}
