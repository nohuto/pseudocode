/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800C4134
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800340B0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800CA14C (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C5674 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(void)
{
  const WCHAR *v0; // rdx
  int v1; // eax
  int v2; // eax
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  const BYTE *v6; // rcx
  int v7; // eax
  int v8; // eax
  const BYTE *v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  const char *v15; // r9
  __int64 result; // rax
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  BYTE v18[4]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v19; // [rsp+5Ch] [rbp-ACh] BYREF
  BYTE Data[4]; // [rsp+60h] [rbp-A8h] BYREF
  BYTE v21[4]; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h]
  BYTE *lpData[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h]
  unsigned __int64 v25; // [rsp+88h] [rbp-80h]
  BYTE *v26[2]; // [rsp+90h] [rbp-78h] BYREF
  int v27; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v28; // [rsp+A8h] [rbp-60h]
  LPCWSTR lpSubKey[4]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v30[32]; // [rsp+D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v22 = -2LL;
  try
  {
    std::wstring::wstring((char *)lpSubKey, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
    std::wstring::append((const void **)lpSubKey, L"AutoLogger-Diagtrack-Listener", 0x1DuLL);
    hKey = 0LL;
    v0 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v0 = lpSubKey[0];
    v1 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v0, 0, 0LL, 0, 0x20007u, 0LL, &hKey, 0LL);
    if ( v1 > 0 )
      v1 = (unsigned __int16)v1 | 0x80070000;
    if ( v1 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2796LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v1);
    v2 = RegSetValueExW(hKey, L"BufferSize", 0, 4u, &Microsoft::Diagnostics::ETWConsumer::k_dtDefaultBufferSizeKB, 4u);
    if ( v2 > 0 )
      v2 = (unsigned __int16)v2 | 0x80070000;
    if ( v2 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2804LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v2);
    v24 = 0LL;
    v25 = 7LL;
    LOWORD(lpData[0]) = 0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(hKey, L"FileName", lpData) < 0 || !v24 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        TlgWrite(v3, &unk_1801E4F24, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v30);
      std::wstring::assign(
        (char *)lpData,
        L"%systemroot%\\System32\\LogFiles\\WMI\\AutoLogger-Diagtrack-Listener.etl",
        0x44uLL);
      v6 = (const BYTE *)lpData;
      if ( v25 >= 8 )
        v6 = lpData[0];
      v7 = RegSetValueExW(hKey, L"FileName", 0, 1u, v6, 2 * v24 + 2);
      if ( v7 > 0 )
        v7 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          2822LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v7);
    }
    v8 = RegSetValueExW(hKey, L"FlushTimer", 0, 4u, &Microsoft::Diagnostics::ETWConsumer::k_dtDefaultTraceFlushMs, 4u);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2831LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v8);
    Microsoft::Diagnostics::Utils::String::StringFromGuidW(
      v26,
      (__int64)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionGuid,
      1u);
    v9 = (const BYTE *)v26;
    if ( v28 >= 8 )
      v9 = v26[0];
    v10 = RegSetValueExW(hKey, L"Guid", 0, 1u, v9, 2 * v27 + 2);
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2840LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v10);
    *(_DWORD *)Data = 134217729;
    v11 = RegSetValueExW(hKey, L"LogFileMode", 0, 4u, Data, 4u);
    if ( v11 > 0 )
      v11 = (unsigned __int16)v11 | 0x80070000;
    if ( v11 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2849LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v11);
    v12 = RegSetValueExW(
            hKey,
            L"MaxFileSize",
            0,
            4u,
            &Microsoft::Diagnostics::ETWConsumer::k_dtListenerMaxFileSizeMB,
            4u);
    if ( v12 > 0 )
      v12 = (unsigned __int16)v12 | 0x80070000;
    if ( v12 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2857LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v12);
    *(_DWORD *)v21 = 1;
    v13 = RegSetValueExW(hKey, L"Start", 0, 4u, v21, 4u);
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    if ( v13 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2866LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v13);
    v19 = 0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
      &v19);
    if ( v19 == 1 )
    {
      *(_DWORD *)v18 = 2;
      v14 = RegSetValueExW(hKey, L"ClockType", 0, 4u, v18, 4u);
      if ( v14 > 0 )
        v14 = (unsigned __int16)v14 | 0x80070000;
      if ( v14 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          2879LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v14);
    }
    std::wstring::_Tidy_deallocate((__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)lpData);
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB44,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v15);
  }
  return result;
}
