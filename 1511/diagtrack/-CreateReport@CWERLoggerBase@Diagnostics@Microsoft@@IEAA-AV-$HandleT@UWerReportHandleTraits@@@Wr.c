/*
 * XREFs of ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA?AV?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@3@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800BE6D8
 * Callers:
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800BEB7C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BEF64 (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Close@?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800BE670 (-Close@-$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800BE93C (-InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMAT.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CWERLoggerBase::CreateReport(
        Microsoft::Diagnostics::CWERLoggerBase *a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        PCWSTR pwzValue,
        UUID *Uuid)
{
  const WCHAR *v9; // rbx
  HREPORT *v10; // r14
  HRESULT v11; // eax
  HRESULT v12; // eax
  HRESULT v13; // eax
  __int64 v14; // rax
  int v15; // eax
  RPC_WSTR StringUuid; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+28h] [rbp-D8h]
  RPC_WSTR *p_StringUuid; // [rsp+30h] [rbp-D0h] BYREF
  RPC_WSTR *String; // [rsp+38h] [rbp-C8h] BYREF
  char v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  _WER_REPORT_INFORMATION pReportInformation; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+948h] [rbp+848h]

  v22 = -2LL;
  v23 = a2;
  v9 = pwzValue;
  Microsoft::Diagnostics::CWERLoggerBase::InitializeReportInformation(a1, &pReportInformation);
  *(_QWORD *)a2 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
  v10 = (HREPORT *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  v18 = 1;
  Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close(a2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v11 = WerReportCreate(a3, WerReportCritical, &pReportInformation, (HREPORT *)(a2 + 8));
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      185LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const WCHAR **)a4;
  v12 = WerReportSetParameter(*v10, 0, 0LL, a4);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      188LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  if ( *((_QWORD *)pwzValue + 2) )
  {
    if ( *((_QWORD *)pwzValue + 3) >= 8uLL )
      v9 = *(const WCHAR **)pwzValue;
    v13 = WerReportSetParameter(*v10, 1u, 0LL, v9);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        193LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v13);
      __debugbreak();
    }
  }
  v14 = *(_QWORD *)&Uuid->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&Uuid->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v14 = *(_QWORD *)Uuid->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v14 )
  {
    StringUuid = 0LL;
    p_StringUuid = &StringUuid;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&String, &p_StringUuid);
    if ( UuidToStringW(Uuid, &StringUuid) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        209LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
        (const char *)0x8007000ELL);
      __debugbreak();
    }
    v15 = WerpSetIntegratorReportId(*v10, StringUuid);
    if ( v15 != -2147467263 && v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        215LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v15);
    if ( v21 && *String )
      RpcStringFreeW(String);
  }
  return a2;
}
