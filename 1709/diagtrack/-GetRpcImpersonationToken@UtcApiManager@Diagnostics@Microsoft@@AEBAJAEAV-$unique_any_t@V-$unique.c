/*
 * XREFs of ?GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A74B0
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800A95D0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___::_ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___ @ 0x18000B9D4 (wil--details--ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___--_ScopeExitFn__lambda_1cce.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180070CE8 (-GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetRpcImpersonationToken(__int64 a1, void **a2, __int64 a3)
{
  const char *v5; // r9
  __int64 result; // rax
  HANDLE CurrentThread; // rax
  DWORD LastError; // eax
  unsigned int v9; // ebx
  char *SidForToken; // rax
  const char *v11; // r9
  const WCHAR *v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  _BYTE v15[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-54h]
  __int64 v17; // [rsp+38h] [rbp-50h]
  char pData[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17 = -2LL;
  try
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a2,
      0LL);
    if ( RpcImpersonateClient(0LL) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070005LL);
      return 2147942405LL;
    }
    v15[1] = 1;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a2,
      0LL);
    CurrentThread = GetCurrentThread();
    if ( !OpenThreadToken(CurrentThread, 0xEu, 1, a2) )
    {
      LastError = GetLastError();
      if ( LastError )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xB2E,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)LastError);
        wil::details::ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___::_ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___((__int64)v15);
        return v9;
      }
LABEL_12:
      wil::details::ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___::_ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___((__int64)v15);
      return 0LL;
    }
    try
    {
      SidForToken = Microsoft::Diagnostics::Utils::Os::GetSidForToken(pData, a2);
      std::wstring::operator=((_OWORD *)a3, (__int64)SidForToken);
      std::wstring::_Tidy_deallocate((__int64)pData);
    }
    catch ( ... )
    {
      v16 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0xB3A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              v11);
      wil::details::ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___::_ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___((__int64)v15);
      return v16;
    }
    if ( !*(_QWORD *)(a3 + 16) )
    {
      wil::details::ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___::_ScopeExitFn__lambda_1cce361fad037d9286eebccf2e24c40c___((__int64)v15);
      return 1168LL;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      v12 = (const WCHAR *)std::wstring::c_str((_QWORD *)a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v12);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E31AA, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    goto LABEL_12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB44,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v5);
  }
  return result;
}
