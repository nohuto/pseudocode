/*
 * XREFs of ?IsScenarioActive@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800F9B98
 * Callers:
 *     UtcApi_IsScenarioActive @ 0x18015FBC0 (UtcApi_IsScenarioActive.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_3abc01872a2e7958a49c4f911e9102b6_::operator() @ 0x1800F65B0 (_lambda_3abc01872a2e7958a49c4f911e9102b6_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800FC0EC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::IsScenarioActive(__int64 a1, __int64 a2, _DWORD *a3)
{
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _DWORD *v8; // r9
  unsigned int v9; // ebx
  _DWORD *v11; // [rsp+38h] [rbp-49h] BYREF
  __int64 v12; // [rsp+40h] [rbp-41h] BYREF
  _Mtx_t v13; // [rsp+48h] [rbp-39h] BYREF
  char v14; // [rsp+50h] [rbp-31h]
  __int128 v15; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v16[16]; // [rsp+68h] [rbp-19h] BYREF
  char v17; // [rsp+78h] [rbp-9h]
  __int64 v18; // [rsp+80h] [rbp-1h]
  _BYTE v19[32]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+27h]
  __int64 v21; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v18 = -2LL;
  v11 = a3;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
  {
    v20 = a2;
    v21 = 16LL;
    TlgWrite(v5, &unk_1801CCD38, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)v19);
  }
  *(_QWORD *)&v15 = a2;
  *((_QWORD *)&v15 + 1) = &v11;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)v16, &v15);
  *v8 = 0;
  v12 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v13, a1, &v12);
  if ( v14 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4C8, 0LL, 0LL) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)xmmword_18024C4C8 + 70) + 32LL))(
              *((_QWORD *)xmmword_18024C4C8 + 70),
              a2) )
        *v11 = 1;
      v9 = 0;
    }
    else
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xA8,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
    }
  }
  else
  {
    v9 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  if ( v14 )
    std::recursive_timed_mutex::unlock(v13);
  if ( v17 )
  {
    v17 = 0;
    lambda_3abc01872a2e7958a49c4f911e9102b6_::operator()();
  }
  return v9;
}
