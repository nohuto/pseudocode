/*
 * XREFs of ?UpdateTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800FAC24
 * Callers:
 *     UtcApi_UpdateTimerConfiguration @ 0x18015FED0 (UtcApi_UpdateTimerConfiguration.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?AddTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEBUConfig@CConditionalTimer@23@@Z @ 0x1800ECD34 (-AddTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEBUConfig@CConditional.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800F6214 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F6A14 (-CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsAllowedTimerName@CUtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z @ 0x1800F9934 (-IsAllowedTimerName@CUtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::UpdateTimerConfiguration(
        Microsoft::Diagnostics::CUtcApiManager *a1,
        const WCHAR *a2,
        _DWORD *a3)
{
  unsigned int v6; // ebx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v14; // [rsp+50h] [rbp-11h]
  _DWORD v15[8]; // [rsp+58h] [rbp-9h] BYREF
  _DWORD v16[4]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v14 = -2LL;
  v6 = 0;
  if ( a2 )
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a2);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC6D7, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)v15);
    }
    v9 = Microsoft::Diagnostics::CUtcApiManager::CheckRpcCallerIsAdmin(a1);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x5D6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    v12 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v13,
      (__int64)a1,
      &v12);
    if ( v13[8] )
    {
      if ( Microsoft::Diagnostics::CUtcApiManager::IsAllowedTimerName((const unsigned __int16 *)a2) )
      {
        v15[0] = *a3;
        v15[1] = a3[1];
        v15[2] = a3[2];
        v15[3] = a3[3];
        v15[4] = a3[4];
        v15[5] = a3[5];
        v15[6] = a3[6];
        v15[7] = a3[7];
        v16[0] = a3[8];
        Microsoft::Diagnostics::CSystemStateManager::AddTimerApiOverride(
          *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
          (const unsigned __int16 *)a2,
          (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v15);
      }
      else
      {
        v6 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x5E2,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x7B);
      }
    }
    else
    {
      v6 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5DC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v13);
  }
  else
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5CC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v6;
}
