/*
 * XREFs of ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x18005CEBC
 * Callers:
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180002FE4 (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$uniq.c)
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002CFE4 (-LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Clean@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037750 (-Clean@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DestroyPersistentState@CSevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x18005EF48 (-DestroyPersistentState@CSevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReaso.c)
 *     ?ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x180075F9C (-ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY hKey, char *lpSubKey, char a3)
{
  LSTATUS v6; // ebx
  unsigned int i; // esi
  const WCHAR *v8; // rdx
  unsigned __int32 v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  unsigned __int64 v13; // r8
  const WCHAR *v14; // rdx
  unsigned int v15; // [rsp+20h] [rbp-68h]
  LPCWSTR lpSubKeya[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h]
  unsigned __int64 v18; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v17 = 0LL;
    v18 = 7LL;
    LOWORD(lpSubKeya[0]) = 0;
    if ( *(_WORD *)lpSubKey == 37 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( *(_WORD *)&lpSubKey[2 * v13] );
      std::wstring::assign((char *)lpSubKeya, lpSubKey, v13);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(lpSubKeya);
    }
    v6 = -2147467259;
    for ( i = 0; v6 < 0 && i < 3; ++i )
    {
      if ( v17 )
      {
        v8 = (const WCHAR *)lpSubKeya;
        if ( v18 >= 8 )
          v8 = lpSubKeya[0];
      }
      else
      {
        v8 = (const WCHAR *)lpSubKey;
      }
      v9 = RegDeleteTreeW(hKey, v8);
      v6 = v9;
      if ( v9 )
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x41B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                (const char *)v9,
                v15);
        std::wstring::_Tidy_deallocate_only((__int64)lpSubKeya);
        return v10;
      }
      if ( a3 )
      {
        if ( v17 )
        {
          v14 = (const WCHAR *)lpSubKeya;
          if ( v18 >= 8 )
            v14 = lpSubKeya[0];
        }
        else
        {
          v14 = (const WCHAR *)lpSubKey;
        }
        v6 = RegDeleteKeyW(hKey, v14);
      }
    }
    std::wstring::_Tidy_deallocate_only((__int64)lpSubKeya);
    result = (unsigned int)v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x425,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v11);
  }
  return result;
}
