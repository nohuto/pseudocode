/*
 * XREFs of ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800A91A0
 * Callers:
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800A9850 (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A9C24 (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@Z$1?CloseRpcString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A8CCC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG$$A6AXPEAG@Z$1-CloseRpcString@wilp@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800A8D24 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@.c)
 *     ?InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800A9690 (-InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMAT.c)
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
  void **v10; // rax
  HRESULT v11; // eax
  HRESULT v12; // eax
  HRESULT v13; // eax
  __int64 v14; // rax
  unsigned __int16 **v15; // rax
  int v16; // eax
  unsigned __int16 *v18; // [rsp+30h] [rbp-D8h] BYREF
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
  v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&((void **)a2);
  v11 = WerReportCreate(a3, WerReportCritical, &pReportInformation, v10);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      326LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const WCHAR **)a4;
  v12 = WerReportSetParameter(*(HREPORT *)a2, 0, 0LL, a4);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      329LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  if ( *((_QWORD *)pwzValue + 2) )
  {
    if ( *((_QWORD *)pwzValue + 3) >= 8uLL )
      v9 = *(const WCHAR **)pwzValue;
    v13 = WerReportSetParameter(*(HREPORT *)a2, 1u, 0LL, v9);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        334LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v13);
      __debugbreak();
    }
  }
  v14 = *(_QWORD *)&Uuid->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&Uuid->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v14 = *(_QWORD *)Uuid->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v14 )
  {
    v18 = 0LL;
    v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseRpcString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v18);
    if ( UuidToStringW(Uuid, v15) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        342LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)0x8007000ELL);
      __debugbreak();
    }
    v16 = WerpSetIntegratorReportId(*(_QWORD *)a2, v18);
    if ( v16 != -2147467263 && v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        348LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v16);
    if ( v18 )
    {
      String[0] = v18;
      RpcStringFreeW(String);
    }
  }
  return a2;
}
