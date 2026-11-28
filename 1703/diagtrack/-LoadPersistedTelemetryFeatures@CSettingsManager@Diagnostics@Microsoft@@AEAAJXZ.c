/*
 * XREFs of ?LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002D158
 * Callers:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18002B534 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DCF8 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800EE19C (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-$unordered.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadPersistedTelemetryFeatures(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int32 v4; // eax
  DWORD v5; // edi
  WCHAR *v6; // r8
  unsigned __int32 v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  LPWSTR *v12; // rax
  LPWSTR *v13; // r8
  int v14; // eax
  int lpcSubKeys; // [rsp+20h] [rbp-B8h]
  int lpcSubKeysa; // [rsp+20h] [rbp-B8h]
  unsigned int lpcSubKeysb; // [rsp+20h] [rbp-B8h]
  unsigned int lpcSubKeysc; // [rsp+20h] [rbp-B8h]
  DWORD cbMaxValueNameLen; // [rsp+60h] [rbp-78h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp-74h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-70h] BYREF
  DWORD Type; // [rsp+70h] [rbp-68h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-64h] BYREF
  BYTE Data[8]; // [rsp+78h] [rbp-60h] BYREF
  _Mtx_t v25; // [rsp+80h] [rbp-58h] BYREF
  char v26; // [rsp+88h] [rbp-50h]
  __int64 v27; // [rsp+90h] [rbp-48h]
  __int64 v28; // [rsp+98h] [rbp-40h] BYREF
  LPWSTR lpValueName[2]; // [rsp+A8h] [rbp-30h] BYREF
  unsigned __int64 v30; // [rsp+B8h] [rbp-20h]
  unsigned __int64 v31; // [rsp+C0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v27 = -2LL;
  try
  {
    hKey = 0LL;
    v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
           HKEY_LOCAL_MACHINE,
           L"%DiagtrackRegistryRoot%\\TelemetryNamespaces",
           &hKey,
           0LL,
           lpcSubKeys,
           0);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x88C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v2,
        lpcSubKeysa);
      if ( hKey )
        RegCloseKey(hKey);
      result = v3;
    }
    else
    {
      cbMaxValueNameLen = 0;
      v4 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
      if ( v4 )
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x89C,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)v4,
                lpcSubKeysb);
        if ( hKey )
          RegCloseKey(hKey);
        result = v10;
      }
      else
      {
        ++cbMaxValueNameLen;
        v5 = 0;
        while ( 1 )
        {
          std::wstring::wstring(lpValueName, cbMaxValueNameLen);
          cchValueName = cbMaxValueNameLen;
          Type = 11;
          *(_QWORD *)Data = 0LL;
          cbData = 8;
          v6 = (WCHAR *)lpValueName;
          if ( v31 >= 8 )
            v6 = lpValueName[0];
          v7 = RegEnumValueW(hKey, v5, v6, &cchValueName, 0LL, &Type, Data, &cbData);
          if ( v7 )
            break;
          if ( Type == 11 && cbData == 8 )
          {
            if ( cchValueName > v30 )
            {
              std::wstring::append(lpValueName, cchValueName - v30, 0LL);
            }
            else
            {
              v30 = cchValueName;
              v12 = lpValueName;
              if ( v31 >= 8 )
                v12 = (LPWSTR *)lpValueName[0];
              *((_WORD *)v12 + cchValueName) = 0;
            }
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)&v25,
              (Microsoft::Diagnostics::CSettingsManager *)((char *)this + 280));
            std::unordered_map<std::wstring,unsigned __int64>::_Try_emplace<std::wstring const &,>(
              (char *)this + 56,
              &v28,
              lpValueName);
            *(_QWORD *)(v28 + 48) = *(_QWORD *)Data;
            v13 = lpValueName;
            if ( v31 >= 8 )
              v13 = (LPWSTR *)lpValueName[0];
            Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(this, L"telemetry", v13, 1LL, 2, 2);
            ++v5;
            if ( v26 )
            {
              v14 = _Mtx_unlock(v25);
              if ( v14 )
                std::_Throw_C_error(v14);
            }
          }
          std::wstring::_Tidy_deallocate_only(lpValueName);
        }
        std::wstring::_Tidy_deallocate_only(lpValueName);
        if ( v7 == 259 )
        {
          if ( hKey )
            RegCloseKey(hKey);
          result = 0LL;
        }
        else
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x8CC,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)v7,
                  lpcSubKeysc);
          if ( hKey )
            RegCloseKey(hKey);
          result = v11;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8D1,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v8);
  }
  return result;
}
