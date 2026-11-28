/*
 * XREFs of ?RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800C819C
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7D1C (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C7DD4 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(
        HANDLE hEvent,
        HKEY a2,
        _WORD *a3,
        HKEY *a4)
{
  unsigned __int64 v7; // r8
  unsigned int i; // r14d
  const WCHAR *v9; // rdi
  HKEY v10; // r15
  DWORD LastError; // ebx
  int Key; // ebx
  const char *v13; // r9
  __int64 result; // rax
  WCHAR v16[8]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v17; // [rsp+70h] [rbp-58h]
  unsigned __int64 v18; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v17 = 0LL;
    v18 = 7LL;
    v16[0] = 0;
    if ( *a3 == 37 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( a3[v7] );
      std::wstring::assign((char *)v16, a3, v7);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v16, 0LL);
    }
    for ( i = 0; i < 3; ++i )
    {
      if ( v17 )
      {
        v9 = v16;
        if ( v18 >= 8 )
          v9 = *(const WCHAR **)v16;
      }
      else
      {
        v9 = a3;
      }
      v10 = *a4;
      if ( *a4 )
      {
        LastError = GetLastError();
        RegCloseKey(v10);
        SetLastError(LastError);
      }
      *a4 = 0LL;
      Key = RegCreateKeyExW(a2, v9, 0, 0LL, 0, 0x10u, 0LL, a4, 0LL);
      if ( !Key )
      {
        Key = RegNotifyChangeKeyValue(*a4, 0, 4u, hEvent, 1);
        if ( !Key )
          break;
      }
      Sleep(0x64u);
    }
    if ( Key > 0 )
      Key = (unsigned __int16)Key | 0x80070000;
    std::wstring::_Tidy_deallocate((__int64)v16);
    result = (unsigned int)Key;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x625,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v13);
  }
  return result;
}
