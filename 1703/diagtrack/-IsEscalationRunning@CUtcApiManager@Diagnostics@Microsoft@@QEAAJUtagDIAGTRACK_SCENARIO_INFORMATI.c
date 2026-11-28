/*
 * XREFs of ?IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800F9A14
 * Callers:
 *     UtcApi_IsEscalationRunning @ 0x18015FAF0 (UtcApi_IsEscalationRunning.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_0e42259a11603f5e0ef7233107148b6a_::operator() @ 0x1800F64AC (_lambda_0e42259a11603f5e0ef7233107148b6a_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800FC0EC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?IsEscalationInProgress@CEscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18011C0A0 (-IsEscalationInProgress@CEscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::IsEscalationRunning(
        __int64 a1,
        const struct _GUID *a2,
        _DWORD *a3)
{
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _DWORD *v8; // r9
  unsigned int v9; // ebx
  bool IsEscalationInProgress; // al
  _DWORD *v12; // [rsp+38h] [rbp-49h] BYREF
  __int64 v13; // [rsp+40h] [rbp-41h] BYREF
  _Mtx_t v14; // [rsp+48h] [rbp-39h] BYREF
  char v15; // [rsp+50h] [rbp-31h]
  __int128 v16; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v17[16]; // [rsp+68h] [rbp-19h] BYREF
  char v18; // [rsp+78h] [rbp-9h]
  __int64 v19; // [rsp+80h] [rbp-1h]
  _BYTE v20[32]; // [rsp+88h] [rbp+7h] BYREF
  const struct _GUID *v21; // [rsp+A8h] [rbp+27h]
  __int64 v22; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v19 = -2LL;
  v12 = a3;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
  {
    v21 = a2;
    v22 = 16LL;
    TlgWrite(v5, &unk_1801CCC37, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)v20);
  }
  *(_QWORD *)&v16 = a2;
  *((_QWORD *)&v16 + 1) = &v12;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)v17, &v16);
  *v8 = 0;
  v13 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v14, a1, &v13);
  if ( v15 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C508, 0LL, 0LL) )
    {
      IsEscalationInProgress = Microsoft::Diagnostics::CEscalationEngine::IsEscalationInProgress(xmmword_18024C508, a2);
      *v12 = IsEscalationInProgress;
      v9 = 0;
    }
    else
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x229,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
    }
  }
  else
  {
    v9 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x223,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  if ( v15 )
    std::recursive_timed_mutex::unlock(v14);
  if ( v18 )
  {
    v18 = 0;
    lambda_0e42259a11603f5e0ef7233107148b6a_::operator()();
  }
  return v9;
}
