/*
 * XREFs of ?ClearTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800F6B04
 * Callers:
 *     UtcApi_ClearTimerConfiguration @ 0x18015F0B0 (UtcApi_ClearTimerConfiguration.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ClearTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBG@Z @ 0x1800ECE04 (-ClearTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBG@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800F6214 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F6A14 (-CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsAllowedTimerName@CUtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z @ 0x1800F9934 (-IsAllowedTimerName@CUtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::ClearTimerConfiguration(
        Microsoft::Diagnostics::CUtcApiManager *this,
        const WCHAR *a2)
{
  unsigned int v4; // ebx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // eax
  unsigned int v8; // esi
  __int64 v10; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v12; // [rsp+48h] [rbp-60h]
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v12 = -2LL;
  v4 = 0;
  if ( a2 )
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a2);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC659, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v7 = Microsoft::Diagnostics::CUtcApiManager::CheckRpcCallerIsAdmin(this);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x604,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    v10 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v11,
      (__int64)this,
      &v10);
    if ( v11[8] )
    {
      if ( Microsoft::Diagnostics::CUtcApiManager::IsAllowedTimerName((const unsigned __int16 *)a2) )
        Microsoft::Diagnostics::CSystemStateManager::ClearTimerApiOverride(
          *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
          (const unsigned __int16 *)a2);
      else
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x610,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x7B);
    }
    else
    {
      v4 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v11);
  }
  else
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5FA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v4;
}
