/*
 * XREFs of ?LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180033C14
 * Callers:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180032A48 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180016110 (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x180034444 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAAEA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18009F1DC (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KU-$hash@V-$ba.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadPersistedTelemetryFeatures(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  int RegistryKey; // eax
  unsigned int v3; // ebx
  unsigned __int32 v4; // eax
  __int64 v5; // r9
  DWORD v6; // esi
  WCHAR *v7; // r8
  unsigned __int32 v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  LPWSTR *v13; // rax
  unsigned int v14; // eax
  _QWORD *v15; // rax
  LPWSTR *v16; // r8
  DWORD cbMaxValueNameLen; // [rsp+60h] [rbp-68h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp-64h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-60h] BYREF
  DWORD Type; // [rsp+70h] [rbp-58h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-54h] BYREF
  BYTE Data[8]; // [rsp+78h] [rbp-50h] BYREF
  char *v23; // [rsp+80h] [rbp-48h] BYREF
  char v24; // [rsp+88h] [rbp-40h]
  __int64 v25; // [rsp+90h] [rbp-38h]
  LPWSTR lpValueName[2]; // [rsp+98h] [rbp-30h] BYREF
  unsigned __int64 v27; // [rsp+A8h] [rbp-20h]
  unsigned __int64 v28; // [rsp+B0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v25 = -2LL;
  try
  {
    hKey = 0LL;
    RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey(
                    (__int64)this,
                    (const WCHAR *)L"%DiagtrackRegistryRoot%\\TelemetryNamespaces",
                    (__int64)&hKey,
                    0LL);
    v3 = RegistryKey;
    if ( RegistryKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)RegistryKey);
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
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x7E6,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)v4);
        if ( hKey )
          RegCloseKey(hKey);
        result = v11;
      }
      else
      {
        ++cbMaxValueNameLen;
        v6 = 0;
        while ( 1 )
        {
          std::wstring::wstring((__int64)lpValueName, cbMaxValueNameLen, 0LL, v5);
          cchValueName = cbMaxValueNameLen;
          Type = 11;
          *(_QWORD *)Data = 0LL;
          cbData = 8;
          v7 = (WCHAR *)lpValueName;
          if ( v28 >= 8 )
            v7 = lpValueName[0];
          v8 = RegEnumValueW(hKey, v6, v7, &cchValueName, 0LL, &Type, Data, &cbData);
          if ( v8 )
            break;
          if ( Type == 11 && cbData == 8 )
          {
            if ( cchValueName > v27 )
            {
              std::wstring::append(lpValueName, cchValueName - v27, 0);
            }
            else
            {
              v27 = cchValueName;
              v13 = lpValueName;
              if ( v28 >= 8 )
                v13 = (LPWSTR *)lpValueName[0];
              *((_WORD *)v13 + cchValueName) = 0;
            }
            v23 = (char *)this + 280;
            v24 = 0;
            v14 = _Mtx_lock((Microsoft::Diagnostics::CSettingsManager *)((char *)this + 280));
            std::_Check_C_return(v14);
            v24 = 1;
            v15 = (_QWORD *)std::unordered_map<std::wstring,unsigned __int64>::operator[](
                              (char *)this + 56,
                              lpValueName);
            *v15 = *(_QWORD *)Data;
            v16 = lpValueName;
            if ( v28 >= 8 )
              v16 = (LPWSTR *)lpValueName[0];
            Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(this, L"telemetry", v16, 1LL, 2, 2);
            ++v6;
            std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v23);
          }
          std::wstring::_Tidy(lpValueName, 1, 0LL);
        }
        std::wstring::_Tidy(lpValueName, 1, 0LL);
        if ( v8 == 259 )
        {
          if ( hKey )
            RegCloseKey(hKey);
          result = 0LL;
        }
        else
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x816,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)v8);
          if ( hKey )
            RegCloseKey(hKey);
          result = v12;
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x81B,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v9);
  }
  return result;
}
