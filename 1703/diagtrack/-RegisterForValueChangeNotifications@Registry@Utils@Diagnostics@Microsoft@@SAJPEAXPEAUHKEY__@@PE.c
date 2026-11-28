/*
 * XREFs of ?RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180074E1C
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003A0C0 (-RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003A35C (-RegisterForTelemetryOptInRegKeyListeners@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(
        HANDLE hEvent,
        HKEY hKey,
        char *a3,
        PHKEY phkResult)
{
  unsigned int i; // esi
  const WCHAR *v9; // rbx
  int Key; // ebx
  const char *v11; // r9
  __int64 result; // rax
  unsigned __int64 v13; // r8
  char Src[16]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v15; // [rsp+70h] [rbp-58h]
  unsigned __int64 v16; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v15 = 0LL;
    v16 = 7LL;
    *(_WORD *)Src = 0;
    if ( *(_WORD *)a3 == 37 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( *(_WORD *)&a3[2 * v13] );
      std::wstring::assign(Src, a3, v13);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src);
    }
    for ( i = 0; i < 3; ++i )
    {
      if ( v15 )
      {
        v9 = (const WCHAR *)Src;
        if ( v16 >= 8 )
          v9 = *(const WCHAR **)Src;
      }
      else
      {
        v9 = (const WCHAR *)a3;
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        phkResult,
        0LL);
      Key = RegCreateKeyExW(hKey, v9, 0, 0LL, 0, 0x10u, 0LL, phkResult, 0LL);
      if ( !Key )
      {
        Key = RegNotifyChangeKeyValue(*phkResult, 0, 4u, hEvent, 1);
        if ( !Key )
          break;
      }
      Sleep(0x64u);
    }
    if ( Key > 0 )
      Key = (unsigned __int16)Key | 0x80070000;
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    result = (unsigned int)Key;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x630,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v11);
  }
  return result;
}
