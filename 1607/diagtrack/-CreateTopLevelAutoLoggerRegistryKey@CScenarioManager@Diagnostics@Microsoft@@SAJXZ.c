/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800B94C8
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800822A0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BC4E0 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutoLoggerRegistryKey(void)
{
  const WCHAR *v0; // rbx
  HKEY *phkResult; // rax
  int Key; // eax
  int v3; // eax
  const BYTE *lpData; // rcx
  int v5; // eax
  int v6; // eax
  const BYTE *v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  const char *v13; // r9
  __int64 result; // rax
  HKEY hKey; // [rsp+50h] [rbp-98h] BYREF
  BYTE v16[4]; // [rsp+58h] [rbp-90h] BYREF
  unsigned int v17; // [rsp+5Ch] [rbp-8Ch] BYREF
  BYTE Data[4]; // [rsp+60h] [rbp-88h] BYREF
  BYTE v19[4]; // [rsp+64h] [rbp-84h] BYREF
  __int64 v20; // [rsp+68h] [rbp-80h]
  BYTE *v21[2]; // [rsp+70h] [rbp-78h] BYREF
  int v22; // [rsp+80h] [rbp-68h]
  unsigned __int64 v23; // [rsp+88h] [rbp-60h]
  BYTE *v24[2]; // [rsp+90h] [rbp-58h] BYREF
  int v25; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v26; // [rsp+A8h] [rbp-40h]
  LPCWSTR lpSubKey[4]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v20 = -2LL;
  try
  {
    std::wstring::wstring((char *)lpSubKey, (char *)L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
    std::wstring::append((__int64)lpSubKey, L"AutoLogger-Diagtrack-Listener");
    hKey = 0LL;
    v0 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v0 = lpSubKey[0];
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
    Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v0, 0, 0LL, 0, 0x20006u, 0LL, phkResult, 0LL);
    if ( Key > 0 )
      Key = (unsigned __int16)Key | 0x80070000;
    if ( Key < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2605LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)Key);
    v3 = RegSetValueExW(hKey, L"BufferSize", 0, 4u, &Microsoft::Diagnostics::CETWConsumer::k_dtDefaultBufferSizeKb, 4u);
    if ( v3 > 0 )
      v3 = (unsigned __int16)v3 | 0x80070000;
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2608LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v3);
    std::wstring::wstring(
      (char *)v21,
      (char *)L"%DiagtrackStorageRoot%\\ETLLogs\\AutoLogger\\AutoLogger-Diagtrack-Listener.etl");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)v21);
    lpData = (const BYTE *)v21;
    if ( v23 >= 8 )
      lpData = v21[0];
    v5 = RegSetValueExW(hKey, L"FileName", 0, 1u, lpData, 2 * v22 + 2);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2613LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v5);
    v6 = RegSetValueExW(hKey, L"FlushTimer", 0, 4u, &Microsoft::Diagnostics::CETWConsumer::k_dtDefaultTraceFlushMs, 4u);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2616LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v6);
    std::wstring::wstring((char *)v24, (char *)L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}");
    v7 = (const BYTE *)v24;
    if ( v26 >= 8 )
      v7 = v24[0];
    v8 = RegSetValueExW(hKey, L"Guid", 0, 1u, v7, 2 * v25 + 2);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2620LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v8);
    *(_DWORD *)Data = 134217729;
    v9 = RegSetValueExW(hKey, L"LogFileMode", 0, 4u, Data, 4u);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2624LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v9);
    v10 = RegSetValueExW(hKey, L"MaxFileSize", 0, 4u, L" ", 4u);
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2627LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v10);
    *(_DWORD *)v19 = 1;
    v11 = RegSetValueExW(hKey, L"Start", 0, 4u, v19, 4u);
    if ( v11 > 0 )
      v11 = (unsigned __int16)v11 | 0x80070000;
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2631LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v11);
    v17 = 0;
    Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
      &v17);
    if ( v17 )
    {
      *(_DWORD *)v16 = 2;
      v12 = RegSetValueExW(hKey, L"ClockType", 0, 4u, v16, 4u);
      if ( v12 > 0 )
        v12 = (unsigned __int16)v12 | 0x80070000;
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2639LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v12);
    }
    std::wstring::_Tidy(v24, 1, 0LL);
    std::wstring::_Tidy(v21, 1, 0LL);
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::_Tidy(lpSubKey, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA54,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v13);
  }
  return result;
}
