/*
 * XREFs of ?CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x1800B9154
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800822A0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BC4E0 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutoLoggerRegistryKey(
        const struct _GUID *a1,
        int a2,
        int a3,
        __int64 a4,
        ...)
{
  __int64 *v5; // rax
  const WCHAR *v6; // rbx
  HKEY *phkResult; // rax
  int Key; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  const char *v14; // r9
  __int64 result; // rax
  BYTE lpData[8]; // [rsp+50h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-80h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-78h] BYREF
  BYTE v19[8]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v20; // [rsp+70h] [rbp-68h]
  LPCWSTR lpSubKey[4]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v22[4]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  va_list va; // [rsp+100h] [rbp+28h] BYREF

  va_start(va, a4);
  v20 = -2LL;
  *(_DWORD *)Data = a2;
  *(_DWORD *)lpData = a3;
  *(_QWORD *)v19 = a4;
  try
  {
    std::wstring::wstring((char *)lpSubKey, (char *)L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
    std::wstring::append((__int64)lpSubKey, L"AutoLogger-Diagtrack-Listener");
    std::wstring::append((__int64)lpSubKey, L"\\");
    v5 = Microsoft::Diagnostics::Utils::StringFromGUID(v22, (__int64)a1, 1);
    std::wstring::append(lpSubKey, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::_Tidy(v22, 1, 0LL);
    hKey = 0LL;
    v6 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v6 = lpSubKey[0];
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
    Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v6, 0, 0LL, 0, 0x20006u, 0LL, phkResult, 0LL);
    if ( Key > 0 )
      Key = (unsigned __int16)Key | 0x80070000;
    if ( Key < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2674LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)Key);
    v9 = RegSetValueExW(hKey, L"Enabled", 0, 4u, &::Data, 4u);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2680LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v9);
    v10 = RegSetValueExW(hKey, L"EnableLevel", 0, 4u, Data, 4u);
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2683LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v10);
    v11 = RegSetValueExW(hKey, L"EnableProperty", 0, 4u, lpData, 4u);
    if ( v11 > 0 )
      v11 = (unsigned __int16)v11 | 0x80070000;
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2686LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v11);
    v12 = RegSetValueExW(hKey, L"MatchAnyKeyword", 0, 0xBu, v19, 8u);
    if ( v12 > 0 )
      v12 = (unsigned __int16)v12 | 0x80070000;
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2689LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v12);
    v13 = RegSetValueExW(hKey, L"MatchAllKeyword", 0, 0xBu, (const BYTE *)va, 8u);
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2692LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v13);
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::_Tidy(lpSubKey, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA89,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v14);
  }
  return result;
}
