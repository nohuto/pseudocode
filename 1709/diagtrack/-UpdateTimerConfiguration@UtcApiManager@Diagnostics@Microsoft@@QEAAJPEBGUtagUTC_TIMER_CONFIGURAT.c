/*
 * XREFs of ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800AB538
 * Callers:
 *     UtcApi_UpdateTimerConfiguration @ 0x18013E7E0 (UtcApi_UpdateTimerConfiguration.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180076274 (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800A2254 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A2DE4 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z @ 0x1800A79E8 (-IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@CA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UpdateTimerConfiguration(
        Microsoft::Diagnostics::UtcApiManager *a1,
        WCHAR *a2,
        _DWORD *a3)
{
  unsigned int v6; // ebx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v14; // [rsp+50h] [rbp-31h]
  char v15[32]; // [rsp+58h] [rbp-29h] BYREF
  _DWORD v16[8]; // [rsp+78h] [rbp-9h] BYREF
  _DWORD v17[4]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v14 = -2LL;
  v6 = 0;
  if ( a2 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, a2);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E36F2, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)v16);
    }
    v9 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(a1);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x659,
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
      if ( Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName((unsigned __int16 *)a2) )
      {
        v16[0] = *a3;
        v16[1] = a3[1];
        v16[2] = a3[2];
        v16[3] = a3[3];
        v16[4] = a3[4];
        v16[5] = a3[5];
        v16[6] = a3[6];
        v16[7] = a3[7];
        v17[0] = a3[8];
        std::wstring::wstring(v15, a2);
        Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(
          *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28 + 1),
          (__int64)v15,
          (__int64)v16);
        std::wstring::_Tidy_deallocate((__int64)v15);
      }
      else
      {
        v6 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x665,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x7B);
      }
    }
    else
    {
      v6 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65F,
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
      (void *)0x64F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v6;
}
