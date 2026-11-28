/*
 * XREFs of ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x1800A7708
 * Callers:
 *     UtcApi_GetTimerConfiguration @ 0x18013DDE0 (UtcApi_GetTimerConfiguration.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x180077824 (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800A2254 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z @ 0x1800A79E8 (-IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetTimerConfiguration(
        Microsoft::Diagnostics::UtcApiManager *this,
        WCHAR *a2,
        struct tagUTC_TIMER_CONFIGURATION *a3,
        int *a4)
{
  unsigned int v8; // ebx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  bool v12; // [rsp+30h] [rbp-59h] BYREF
  __int64 v13; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v15; // [rsp+50h] [rbp-39h]
  char v16[32]; // [rsp+58h] [rbp-31h] BYREF
  int pData; // [rsp+78h] [rbp-11h] BYREF
  int v18; // [rsp+7Ch] [rbp-Dh]
  int v19; // [rsp+80h] [rbp-9h]
  int v20; // [rsp+84h] [rbp-5h]
  int v21; // [rsp+88h] [rbp-1h]
  int v22; // [rsp+8Ch] [rbp+3h]
  int v23; // [rsp+90h] [rbp+7h]
  int v24; // [rsp+94h] [rbp+Bh]
  _BYTE v25[16]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v15 = -2LL;
  v8 = 0;
  if ( a2 && a3 && a4 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, a2);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E36B4, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    v13 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v14,
      (__int64)this,
      &v13);
    if ( v14[8] )
    {
      if ( Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName((const unsigned __int16 *)a2) )
      {
        pData = -1;
        v18 = -1;
        v19 = -1;
        v20 = -1;
        v21 = -1;
        v22 = -1;
        v23 = -1;
        v24 = -1;
        v12 = 0;
        std::wstring::wstring(v16, a2);
        Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(
          *((__int64 *)&xmmword_18026EB28 + 1),
          (__int64)v16,
          (__int64)&pData,
          &v12);
        std::wstring::_Tidy_deallocate((__int64)v16);
        *(_DWORD *)a3 = pData;
        *((_DWORD *)a3 + 1) = v18;
        *((_DWORD *)a3 + 2) = v19;
        *((_DWORD *)a3 + 3) = v20;
        *((_DWORD *)a3 + 4) = v21;
        *((_DWORD *)a3 + 5) = v22;
        *((_DWORD *)a3 + 6) = v23;
        *((_DWORD *)a3 + 7) = v24;
        *a4 = v12;
      }
      else
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x6B5,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x7B);
      }
    }
    else
    {
      v8 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6AF,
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
      (void *)0x6A2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v8;
}
