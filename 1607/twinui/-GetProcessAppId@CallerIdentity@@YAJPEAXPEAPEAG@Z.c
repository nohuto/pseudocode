/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800FE56C
 * Callers:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800CDE80 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18058FDC4 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1800FE6E0 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180101200 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18017533C (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, unsigned int **a2, unsigned __int16 **a3)
{
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v5; // r9
  signed int LastError; // edi
  bool v7; // cc
  unsigned int v8; // esi
  unsigned int *v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int16 *v11; // rax
  int AppUserModelId; // eax
  unsigned int *v13; // rax
  bool *v15; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v16; // [rsp+20h] [rbp-30h]
  unsigned __int64 *v17; // [rsp+28h] [rbp-28h]
  unsigned int v18; // [rsp+30h] [rbp-20h]
  PVOID P[2]; // [rsp+40h] [rbp-10h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v20; // [rsp+80h] [rbp+30h] BYREF
  HANDLE TokenHandle; // [rsp+88h] [rbp+38h] BYREF

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( ProcessHandle == GetCurrentProcess() )
  {
    TokenHandle = (HANDLE)-4LL;
    goto LABEL_3;
  }
  if ( OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
LABEL_3:
    LastError = 0;
    goto LABEL_4;
  }
  LastError = GetLastError();
LABEL_4:
  v7 = LastError <= 0;
  if ( !LastError )
  {
    LastError = ARI::ProcessToken::SysAppId::Open(
                  TokenHandle,
                  P,
                  (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1],
                  v5,
                  v15);
    if ( TokenHandle != (HANDLE)-4LL )
      CloseHandle(TokenHandle);
    v7 = LastError <= 0;
  }
  if ( !v7 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( LastError >= 0 )
  {
    if ( ARI::ProcessToken::SysAppId::GetAppUserModelId(
           (ARI::ProcessToken::SysAppId *)P[1],
           0LL,
           (unsigned int)&v20,
           0LL,
           (unsigned __int16 *)v15) == 122 )
    {
      CoTaskMemFree(0LL);
      v8 = (unsigned int)v20;
      v9 = 0LL;
      v10 = (unsigned int)v20 + 1LL;
      if ( v10 < (unsigned int)v20 )
      {
        LastError = -2147024362;
      }
      else
      {
        if ( !is_mul_ok(v10, 2uLL) )
        {
          LastError = -2147024362;
LABEL_16:
          if ( LastError >= 0 )
          {
            AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                               (ARI::ProcessToken::SysAppId *)P[1],
                               (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)v20,
                               (unsigned int)&v20,
                               v9,
                               v16);
            LastError = AppUserModelId;
            if ( AppUserModelId > 0 )
              LastError = (unsigned __int16)AppUserModelId | 0x80070000;
            if ( LastError >= 0 )
            {
              v13 = v9;
              v9 = 0LL;
              *a2 = v13;
            }
          }
          goto LABEL_21;
        }
        v11 = (unsigned __int16 *)CoTaskMemAlloc(2 * v10);
        v9 = (unsigned int *)v11;
        if ( v11 )
        {
          LastError = 0;
          StringCchCopyNExW(v11, v10, 0LL, v8, (unsigned __int16 **)v16, v17, v18);
          goto LABEL_16;
        }
        LastError = -2147024882;
      }
LABEL_21:
      CoTaskMemFree(v9);
      goto LABEL_22;
    }
    LastError = -2147418113;
  }
LABEL_22:
  if ( P[0] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
  return (unsigned int)LastError;
}
