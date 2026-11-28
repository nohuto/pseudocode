/*
 * XREFs of ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800F4264
 * Callers:
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800F464C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F4A18 (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800F453C (-InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMAT.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int16 *__fastcall Microsoft::Diagnostics::CWERLoggerBase::CreateReport(
        Microsoft::Diagnostics::CWERLoggerBase *a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        PCWSTR pwzValue,
        UUID *Uuid)
{
  const WCHAR *v9; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  __int64 v13; // rax
  int v14; // eax
  RPC_WSTR StringUuid; // [rsp+30h] [rbp-D8h] BYREF
  RPC_WSTR String[2]; // [rsp+38h] [rbp-D0h] BYREF
  _WER_REPORT_INFORMATION pReportInformation; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+920h] [rbp+818h]

  String[1] = (RPC_WSTR)-2LL;
  String[0] = a2;
  v9 = pwzValue;
  Microsoft::Diagnostics::CWERLoggerBase::InitializeReportInformation(a1, &pReportInformation);
  *(_QWORD *)a2 = 0LL;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v10 = WerReportCreate(a3, WerReportCritical, &pReportInformation, (HREPORT *)a2);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      236LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const WCHAR **)a4;
  v11 = WerReportSetParameter(*(HREPORT *)a2, 0, 0LL, a4);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      239LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  if ( *((_QWORD *)pwzValue + 2) )
  {
    if ( *((_QWORD *)pwzValue + 3) >= 8uLL )
      v9 = *(const WCHAR **)pwzValue;
    v12 = WerReportSetParameter(*(HREPORT *)a2, 1u, 0LL, v9);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        244LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v12);
      __debugbreak();
    }
  }
  v13 = *(_QWORD *)&Uuid->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&Uuid->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v13 = *(_QWORD *)Uuid->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v13 )
  {
    StringUuid = 0LL;
    if ( UuidToStringW(Uuid, &StringUuid) )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942414LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        252LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)0x8007000ELL);
      __debugbreak();
    }
    v14 = WerpSetIntegratorReportId(*(_QWORD *)a2, StringUuid);
    if ( v14 != -2147467263 && v14 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        258LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v14);
    if ( StringUuid )
    {
      String[0] = StringUuid;
      RpcStringFreeW(String);
    }
  }
  return a2;
}
