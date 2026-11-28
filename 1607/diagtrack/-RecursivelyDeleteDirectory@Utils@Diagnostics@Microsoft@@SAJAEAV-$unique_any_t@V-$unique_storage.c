/*
 * XREFs of ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800966B0
 * Callers:
 *     ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180095160 (-CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$basic_string.c)
 *     ??1?$ScopeExitFn@V_lambda_9cb8e0a0ca643ddb992330a9e1a1fa3e_@@@details@wil@@QEAA@XZ @ 0x1800DAAA4 (--1-$ScopeExitFn@V_lambda_9cb8e0a0ca643ddb992330a9e1a1fa3e_@@@details@wil@@QEAA@XZ.c)
 *     ?CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1800DAD78 (-CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180048F48 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180048F74 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetFinalPathByHandle@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180096310 (-GetFinalPathByHandle@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?GetParentPath@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV45@@Z @ 0x1800964A4 (-GetParentPath@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_traits@G@utl@@@utl@.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEBGW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180096B2C (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEBGW4RemoveDirectoryOptions@1@QEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::RecursivelyDeleteDirectory(HANDLE *a1)
{
  int FinalPathByHandle; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  WCHAR *v6; // rax
  int ParentPath; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rcx
  HANDLE FileW; // rax
  const char *v11; // r9
  unsigned int v12; // ebx
  __int64 v13; // rax
  HANDLE v14; // rax
  const char *v15; // r9
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  unsigned int v18; // ebx
  WCHAR *v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  DWORD LastError; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int64 v24; // [rsp+50h] [rbp-A8h]
  void *v25[3]; // [rsp+58h] [rbp-A0h] BYREF
  WCHAR szFilePath[8]; // [rsp+70h] [rbp-88h] BYREF
  void *v27; // [rsp+80h] [rbp-78h]
  unsigned __int64 v28; // [rsp+88h] [rbp-70h]
  LPCWSTR lpFileName[4]; // [rsp+90h] [rbp-68h] BYREF
  _QWORD v30[6]; // [rsp+B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v25[2] = (void *)-2LL;
  try
  {
    v28 = 7LL;
    v27 = 0LL;
    szFilePath[0] = 0;
    FinalPathByHandle = Microsoft::Diagnostics::Utils::GetFinalPathByHandle(*a1, szFilePath);
    v3 = FinalPathByHandle;
    if ( FinalPathByHandle >= 0 )
    {
      v23 = -2LL;
      v24 = 0LL;
      v6 = szFilePath;
      if ( v28 >= 8 )
        v6 = *(WCHAR **)szFilePath;
      v25[0] = v6;
      v25[1] = v27;
      ParentPath = Microsoft::Diagnostics::Utils::GetParentPath((__int64 *)v25);
      v8 = ParentPath;
      if ( ParentPath >= 0 )
      {
        v25[0] = (void *)-1LL;
        std::wstring::wstring((__int64)lpFileName, (char *)v23, v24);
        v9 = (const WCHAR *)lpFileName;
        if ( lpFileName[3] >= (LPCWSTR)8 )
          v9 = lpFileName[0];
        FileW = CreateFileW(v9, 0x10000u, 3u, 0LL, 3u, 0x2000000u, 0LL);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          v25,
          FileW);
        if ( (((unsigned __int64)v25[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            a1,
            (void *)0xFFFFFFFFFFFFFFFFLL);
          v23 = -1LL;
          v13 = std::wstring::wstring((__int64)v30, szFilePath);
          if ( *(_QWORD *)(v13 + 24) >= 8uLL )
            v13 = *(_QWORD *)v13;
          v14 = CreateFileW((LPCWSTR)v13, 0x10000u, 1u, 0LL, 3u, 0x2000000u, 0LL);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            (void **)&v23,
            v14);
          std::wstring::_Tidy(v30, 1, 0LL);
          if ( ((v23 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
          {
            v19 = szFilePath;
            if ( v28 >= 8 )
              v19 = *(WCHAR **)szFilePath;
            v20 = wilpatch::RemoveDirectoryRecursiveNoThrow(v19, 2LL, v23);
            v21 = v20;
            if ( v20 >= 0 )
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)&v23);
              std::wstring::_Tidy(lpFileName, 1, 0LL);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v25);
              std::wstring::_Tidy(szFilePath, 1, 0LL);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x60E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)(unsigned int)v20);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)&v23);
              std::wstring::_Tidy(lpFileName, 1, 0LL);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v25);
              std::wstring::_Tidy(szFilePath, 1, 0LL);
              result = v21;
            }
          }
          else
          {
            if ( (unsigned int)hProvider > 2
              && (qword_1801CD860 & 0x100000) != 0
              && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
            {
              LastError = GetLastError();
              v30[4] = &LastError;
              v30[5] = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B499, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)v30);
            }
            v18 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x60B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                    v15);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)&v23);
            std::wstring::_Tidy(lpFileName, 1, 0LL);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v25);
            std::wstring::_Tidy(szFilePath, 1, 0LL);
            result = v18;
          }
        }
        else
        {
          v12 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x5EA,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                  v11);
          std::wstring::_Tidy(lpFileName, 1, 0LL);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v25);
          std::wstring::_Tidy(szFilePath, 1, 0LL);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5DA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)ParentPath);
        std::wstring::_Tidy(szFilePath, 1, 0LL);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)(unsigned int)FinalPathByHandle);
      std::wstring::_Tidy(szFilePath, 1, 0LL);
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x611,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v4);
  }
  return result;
}
