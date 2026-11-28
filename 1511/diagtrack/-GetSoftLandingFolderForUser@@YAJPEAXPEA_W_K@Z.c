/*
 * XREFs of ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x18000AADC
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18000B884 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     IsOpenStateExplicitPresent @ 0x18008AB84 (IsOpenStateExplicitPresent.c)
 */

__int64 __fastcall GetSoftLandingFolderForUser(void *a1, wchar_t *a2, __int64 a3)
{
  __int64 v5; // rax
  const char *v6; // r9
  __int64 v7; // rbx
  HRESULT v8; // eax
  unsigned __int32 v9; // edi
  DWORD LastError; // eax
  __int64 v12; // rdx
  unsigned __int32 LastErrorPreRelease; // eax
  unsigned int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+18h] BYREF

  v16 = a3;
  if ( !(unsigned __int8)IsOpenStateExplicitPresent() || !(unsigned __int8)IsOpenStateExplicitPresent() )
    return 2147942527LL;
  v5 = OpenStateExplicit(a1, L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy");
  v7 = v5;
  if ( !v5 )
  {
    v12 = 22LL;
LABEL_14:
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v12,
                            (unsigned int)"shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                            v6);
LABEL_18:
    v9 = LastErrorPreRelease;
    goto LABEL_9;
  }
  v16 = 260LL;
  if ( !(unsigned int)GetStateFolder(v5, 1LL, a2, &v16) )
  {
    v12 = 25LL;
    goto LABEL_14;
  }
  v16 = 260LL;
  v8 = PathCchCombine((PWSTR)a2, 0x104uLL, (PCWSTR)a2, L"Tips");
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1D,
      (unsigned int)"shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
      (const char *)(unsigned int)v8,
      v14);
  }
  else
  {
    if ( !CreateDirectoryW((LPCWSTR)a2, 0LL) )
    {
      LastError = GetLastError();
      if ( LastError != 183 )
      {
        if ( LastError )
        {
          LastErrorPreRelease = wil::details::in1diag3::Return_Win32PreRelease(
                                  retaddr,
                                  (void *)0x23,
                                  (unsigned int)"shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                                  (const char *)LastError,
                                  v14);
          goto LABEL_18;
        }
      }
    }
    v9 = 0;
  }
LABEL_9:
  if ( v7 )
    CloseState(v7);
  return v9;
}
