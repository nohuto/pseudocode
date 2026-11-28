/*
 * XREFs of ?DeleteAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800B99BC
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800822A0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BC4E0 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180016274 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::CScenarioManager::DeleteAutoLoggerRegistryKey(void)
{
  const WCHAR *v0; // rbx
  HKEY *phkResult; // rax
  int v2; // eax
  const WCHAR *v3; // rdx
  const char *v4; // r9
  __int64 result; // rax
  HKEY hKey[2]; // [rsp+30h] [rbp-48h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  try
  {
    std::wstring::wstring((char *)lpSubKey, (char *)L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
    std::wstring::append((__int64)lpSubKey, L"AutoLogger-Diagtrack-Listener");
    hKey[0] = 0LL;
    v0 = (const WCHAR *)lpSubKey;
    if ( v8 >= 8 )
      v0 = lpSubKey[0];
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, v0, 0, 0xF003Fu, phkResult) )
    {
      v2 = RegDeleteTreeW(hKey[0], 0LL);
      if ( v2 > 0 )
        v2 = (unsigned __int16)v2 | 0x80070000;
      if ( v2 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2581LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v2);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        hKey,
        0LL);
      v3 = (const WCHAR *)lpSubKey;
      if ( v8 >= 8 )
        v3 = lpSubKey[0];
      RegDeleteKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0);
    }
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    std::wstring::_Tidy(lpSubKey, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA1C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v4);
  }
  return result;
}
