/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010B22C
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800D0230 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010E42C (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutoLoggerRegistryKey(void)
{
  const WCHAR *v0; // rdx
  int v1; // eax
  int v2; // eax
  const BYTE *lpData; // rcx
  int v4; // eax
  int v5; // eax
  const BYTE *v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  const char *v12; // r9
  __int64 result; // rax
  HKEY hKey; // [rsp+50h] [rbp-98h] BYREF
  BYTE v15[4]; // [rsp+58h] [rbp-90h] BYREF
  unsigned int v16; // [rsp+5Ch] [rbp-8Ch] BYREF
  BYTE Data[4]; // [rsp+60h] [rbp-88h] BYREF
  BYTE v18[4]; // [rsp+64h] [rbp-84h] BYREF
  __int64 v19; // [rsp+68h] [rbp-80h]
  BYTE *Src[2]; // [rsp+70h] [rbp-78h] BYREF
  int v21; // [rsp+80h] [rbp-68h]
  unsigned __int64 v22; // [rsp+88h] [rbp-60h]
  BYTE *v23[2]; // [rsp+90h] [rbp-58h] BYREF
  int v24; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v25; // [rsp+A8h] [rbp-40h]
  LPCWSTR lpSubKey[4]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v19 = -2LL;
  try
  {
    std::wstring::wstring((const void **)lpSubKey, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
    std::wstring::append((char *)lpSubKey, (char *)L"AutoLogger-Diagtrack-Listener", 0x1DuLL);
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v0 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v0 = lpSubKey[0];
    v1 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v0, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    if ( v1 > 0 )
      v1 = (unsigned __int16)v1 | 0x80070000;
    if ( v1 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2742LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v1);
    v2 = RegSetValueExW(hKey, L"BufferSize", 0, 4u, L"@", 4u);
    if ( v2 > 0 )
      v2 = (unsigned __int16)v2 | 0x80070000;
    if ( v2 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2750LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v2);
    std::wstring::wstring(
      (const void **)Src,
      L"%DiagtrackStorageRoot%\\ETLLogs\\AutoLogger\\AutoLogger-Diagtrack-Listener.etl");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)Src);
    lpData = (const BYTE *)Src;
    if ( v22 >= 8 )
      lpData = Src[0];
    v4 = RegSetValueExW(hKey, L"FileName", 0, 1u, lpData, 2 * v21 + 2);
    if ( v4 > 0 )
      v4 = (unsigned __int16)v4 | 0x80070000;
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2760LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v4);
    v5 = RegSetValueExW(hKey, L"FlushTimer", 0, 4u, &Microsoft::Diagnostics::CETWConsumer::k_dtDefaultTraceFlushMs, 4u);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2768LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v5);
    Microsoft::Diagnostics::Utils::String::StringFromGUID(
      v23,
      (__int64)&Microsoft::Diagnostics::CETWConsumer::k_dtAutoLoggerSessionGuid,
      1);
    v6 = (const BYTE *)v23;
    if ( v25 >= 8 )
      v6 = v23[0];
    v7 = RegSetValueExW(hKey, L"Guid", 0, 1u, v6, 2 * v24 + 2);
    if ( v7 > 0 )
      v7 = (unsigned __int16)v7 | 0x80070000;
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2777LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v7);
    *(_DWORD *)Data = 134217729;
    v8 = RegSetValueExW(hKey, L"LogFileMode", 0, 4u, Data, 4u);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2786LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v8);
    v9 = RegSetValueExW(hKey, L"MaxFileSize", 0, 4u, L" ", 4u);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2794LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v9);
    *(_DWORD *)v18 = 1;
    v10 = RegSetValueExW(hKey, L"Start", 0, 4u, v18, 4u);
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2803LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v10);
    v16 = 0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
      &v16);
    if ( v16 == 1 )
    {
      *(_DWORD *)v15 = 2;
      v11 = RegSetValueExW(hKey, L"ClockType", 0, 4u, v15, 4u);
      if ( v11 > 0 )
        v11 = (unsigned __int16)v11 | 0x80070000;
      if ( v11 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          2816LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v11);
    }
    std::wstring::_Tidy_deallocate_only((__int64)v23);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::_Tidy_deallocate_only((__int64)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB05,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v12);
  }
  return result;
}
