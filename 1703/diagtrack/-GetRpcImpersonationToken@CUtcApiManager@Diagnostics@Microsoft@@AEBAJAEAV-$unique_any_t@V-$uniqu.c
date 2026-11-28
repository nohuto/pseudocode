/*
 * XREFs of ?GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F9508
 * Callers:
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800F78BC (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180059648 (-GetSidForToken@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___::_ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___ @ 0x18007D348 (wil--details--ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___--_ScopeExitFn__lambda_53c9.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::GetRpcImpersonationToken(__int64 a1, void **a2, __int64 a3)
{
  const char *v5; // r9
  __int64 result; // rax
  HANDLE CurrentThread; // rax
  DWORD LastError; // eax
  unsigned int v9; // ebx
  void **SidForToken; // rax
  const char *v11; // r9
  const WCHAR *v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  _BYTE v15[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-54h]
  __int64 v17; // [rsp+38h] [rbp-50h]
  const void *Src[4]; // [rsp+40h] [rbp-48h] BYREF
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
        (void *)0x83A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070005LL);
      return 2147942405LL;
    }
    wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)v15);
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
               (void *)0x84C,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)LastError);
        wil::details::ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___::_ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___((__int64)v15);
        return v9;
      }
LABEL_12:
      wil::details::ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___::_ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___((__int64)v15);
      return 0LL;
    }
    try
    {
      SidForToken = (void **)Microsoft::Diagnostics::Utils::Os::GetSidForToken(Src, a2);
      std::wstring::operator=((void **)a3, SidForToken);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
    }
    catch ( ... )
    {
      v16 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x858,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              v11);
      wil::details::ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___::_ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___((__int64)v15);
      return v16;
    }
    if ( !*(_QWORD *)(a3 + 16) )
    {
      wil::details::ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___::_ScopeExitFn__lambda_53c94b1b497ae07520b22f81f2cb4415___((__int64)v15);
      return 1168LL;
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
    {
      v12 = (const WCHAR *)std::wstring::c_str((_QWORD *)a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v12);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC4B8, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)Src);
    }
    goto LABEL_12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x862,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v5);
  }
  return result;
}
