/*
 * XREFs of ?GetRpcImpersonationToken@CUtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800ACF6C
 * Callers:
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800AC01C (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180044D68 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180044DC0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetSidForToken@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180044E20 (-GetSidForToken@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??1?$ScopeExitFn@V_lambda_86a03aef5799c0cd528c500697651148_@@@details@wil@@QEAA@XZ @ 0x1800AA9C4 (--1-$ScopeExitFn@V_lambda_86a03aef5799c0cd528c500697651148_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::GetRpcImpersonationToken(__int64 a1, void **a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  HANDLE *v7; // rbx
  HANDLE CurrentThread; // rax
  DWORD LastError; // eax
  char *SidForToken; // rax
  const char *v11; // r9
  const WCHAR *v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  _BYTE v15[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-54h]
  __int64 v17; // [rsp+38h] [rbp-50h]
  _QWORD pData[4]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17 = -2LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a2,
    0LL);
  if ( RpcImpersonateClient(0LL) )
  {
    v5 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x621,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070005LL);
    return v5;
  }
  wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)v15);
  v7 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)a2);
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 0xEu, 1, v7) )
  {
    LastError = GetLastError();
    if ( LastError )
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x633,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)LastError);
    else
      v5 = 0;
    wil::details::ScopeExitFn<_lambda_86a03aef5799c0cd528c500697651148_>::~ScopeExitFn<_lambda_86a03aef5799c0cd528c500697651148_>((__int64)v15);
    return v5;
  }
  try
  {
    SidForToken = Microsoft::Diagnostics::Utils::GetSidForToken((char *)pData, a2);
    std::wstring::operator=(a3, SidForToken);
    std::wstring::_Tidy(pData, 1, 0LL);
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x63F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            v11);
    wil::details::ScopeExitFn<_lambda_86a03aef5799c0cd528c500697651148_>::~ScopeExitFn<_lambda_86a03aef5799c0cd528c500697651148_>((__int64)v15);
    return v16;
  }
  if ( a3[2] )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10001) != 0
      && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
    {
      v12 = (const WCHAR *)std::wstring::c_str(a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v12);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D0A0, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::details::ScopeExitFn<_lambda_86a03aef5799c0cd528c500697651148_>::~ScopeExitFn<_lambda_86a03aef5799c0cd528c500697651148_>((__int64)v15);
    return 0LL;
  }
  else
  {
    wil::details::ScopeExitFn<_lambda_86a03aef5799c0cd528c500697651148_>::~ScopeExitFn<_lambda_86a03aef5799c0cd528c500697651148_>((__int64)v15);
    return 1168LL;
  }
}
