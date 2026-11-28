/*
 * XREFs of ?GetTimerConfiguration@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800F9768
 * Callers:
 *     UtcApi_GetTimerConfiguration @ 0x18015FA20 (UtcApi_GetTimerConfiguration.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetTimerConfiguration@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEAUConfig@CConditionalTimer@23@AEA_N@Z @ 0x1800ED34C (-GetTimerConfiguration@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEAUConfig@CCondition.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800F6214 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?IsAllowedTimerName@CUtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z @ 0x1800F9934 (-IsAllowedTimerName@CUtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::GetTimerConfiguration(
        Microsoft::Diagnostics::CUtcApiManager *this,
        const WCHAR *a2,
        struct tagUTC_TIMER_CONFIGURATION *a3,
        int *a4)
{
  unsigned int v8; // ebx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  bool v12; // [rsp+30h] [rbp-39h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v15; // [rsp+50h] [rbp-19h]
  int pData; // [rsp+58h] [rbp-11h] BYREF
  int v17; // [rsp+5Ch] [rbp-Dh]
  int v18; // [rsp+60h] [rbp-9h]
  int v19; // [rsp+64h] [rbp-5h]
  int v20; // [rsp+68h] [rbp-1h]
  int v21; // [rsp+6Ch] [rbp+3h]
  int v22; // [rsp+70h] [rbp+7h]
  int v23; // [rsp+74h] [rbp+Bh]
  _BYTE v24[16]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v15 = -2LL;
  v8 = 0;
  if ( a2 && a3 && a4 )
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, a2);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC699, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    v13 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v14,
      (__int64)this,
      &v13);
    if ( v14[8] )
    {
      if ( Microsoft::Diagnostics::CUtcApiManager::IsAllowedTimerName((const unsigned __int16 *)a2) )
      {
        pData = -1;
        v17 = -1;
        v18 = -1;
        v19 = -1;
        v20 = -1;
        v21 = -1;
        v22 = -1;
        v23 = -1;
        v12 = 0;
        Microsoft::Diagnostics::CSystemStateManager::GetTimerConfiguration(
          *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
          (const unsigned __int16 *)a2,
          (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&pData,
          &v12);
        *(_DWORD *)a3 = pData;
        *((_DWORD *)a3 + 1) = v17;
        *((_DWORD *)a3 + 2) = v18;
        *((_DWORD *)a3 + 3) = v19;
        *((_DWORD *)a3 + 4) = v20;
        *((_DWORD *)a3 + 5) = v21;
        *((_DWORD *)a3 + 6) = v22;
        *((_DWORD *)a3 + 7) = v23;
        *a4 = v12;
      }
      else
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x632,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x7B);
      }
    }
    else
    {
      v8 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x62C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v14);
  }
  else
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v8;
}
