/*
 * XREFs of ?DeleteAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18008690C
 * Callers:
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180028E84 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey(void)
{
  const WCHAR *v0; // rdx
  int v1; // eax
  const WCHAR *v2; // rdx
  wil *v3; // rcx
  __int64 result; // rax
  int phkResult; // [rsp+20h] [rbp-68h]
  int phkResulta; // [rsp+20h] [rbp-68h]
  const unsigned int *v7; // [rsp+30h] [rbp-58h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-48h]
  __int64 v10; // [rsp+48h] [rbp-40h]
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v10 = -2LL;
  try
  {
    std::wstring::wstring((void **)lpSubKey, (void **)L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
    std::wstring::append(lpSubKey, L"AutoLogger-Diagtrack-Listener");
    v7 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey = 0LL;
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v7);
    v0 = (const WCHAR *)lpSubKey;
    if ( v12 >= 8 )
      v0 = lpSubKey[0];
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, v0, 0, 0xF003Fu, &hKey) )
    {
      v1 = RegDeleteTreeW(hKey, 0LL);
      if ( v1 > 0 )
        v1 = (unsigned __int16)v1 | 0x80070000;
      if ( v1 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7E8,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
          (const char *)(unsigned int)v1,
          phkResulta);
        JUMPOUT(0x1800B6537LL);
      }
      Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v7);
      v2 = (const WCHAR *)lpSubKey;
      if ( v12 >= 8 )
        v2 = lpSubKey[0];
      RegDeleteKeyExW(HKEY_LOCAL_MACHINE, v2, 0, 0);
    }
    v7 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v7);
    std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7EF,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)v9,
      phkResult);
    return v9;
  }
  return result;
}
