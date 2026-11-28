/*
 * XREFs of ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x1800594D0
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x180059274 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseState@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180059638 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-CloseState@@YAH0@ZU-$int.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     IsOpenStateExplicitPresent @ 0x18007A594 (IsOpenStateExplicitPresent.c)
 */

__int64 __fastcall GetSoftLandingFolderForUser(HANDLE hToken, WCHAR *lpPathName, __int64 a3)
{
  __int64 v5; // rax
  const char *v6; // r9
  __int64 v7; // rdx
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  DWORD LastError; // ebx
  unsigned __int32 v11; // eax
  unsigned int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+18h] BYREF
  __int64 v16; // [rsp+48h] [rbp+20h] BYREF

  v15 = a3;
  if ( (unsigned __int8)IsOpenStateExplicitPresent() && (unsigned __int8)IsOpenStateExplicitPresent() )
  {
    v5 = OpenStateExplicit(hToken, L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy");
    v16 = v5;
    if ( v5 )
    {
      v15 = 260LL;
      if ( (unsigned int)GetStateFolder(v5, 1LL, lpPathName, &v15) )
      {
        v15 = 260LL;
        v8 = PathCchCombine(lpPathName, 0x104uLL, lpPathName, L"Tips");
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1E,
            (unsigned int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
            (const char *)(unsigned int)v8,
            v13);
LABEL_22:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v16);
          return v9;
        }
        if ( ImpersonateLoggedOnUser(hToken) )
        {
          if ( CreateDirectoryW(lpPathName, 0LL) || (LastError = GetLastError(), LastError == 183) )
          {
            if ( !RevertToSelf() )
            {
              v7 = 44LL;
              goto LABEL_19;
            }
          }
          else
          {
            if ( !RevertToSelf() )
            {
              v7 = 39LL;
              goto LABEL_19;
            }
            if ( LastError )
            {
              v11 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x28,
                      (unsigned int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                      (const char *)LastError,
                      v13);
LABEL_20:
              v9 = v11;
              goto LABEL_22;
            }
          }
          v9 = 0;
          goto LABEL_22;
        }
        v7 = 32LL;
      }
      else
      {
        v7 = 26LL;
      }
    }
    else
    {
      v7 = 23LL;
    }
LABEL_19:
    v11 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v7,
            (unsigned int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
            v6);
    goto LABEL_20;
  }
  return 2147942527LL;
}
