/*
 * XREFs of ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHPEAU_FILETIME@@@Z @ 0x1800A7338
 * Callers:
 *     UtcApi_GetNextScheduledFireTime @ 0x18013DD10 (UtcApi_GetNextScheduledFireTime.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NAEAK@Z @ 0x1800775D4 (-GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800A2254 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetNextScheduledFireTime(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned __int16 *a2,
        int *a3,
        struct _FILETIME *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  _FILETIME v12; // rdx
  _BYTE v14[8]; // [rsp+30h] [rbp-29h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v17[16]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v18; // [rsp+58h] [rbp-1h]
  char pData[32]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v18 = -2LL;
  SystemTimeAsFileTime = (_FILETIME)60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v17,
    (__int64)this,
    &SystemTimeAsFileTime);
  v7 = 0;
  if ( !v17[8] )
  {
    v7 = -2017128405;
    v8 = 1843LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    goto LABEL_12;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    TlgWrite(v9, &unk_1801E35AE, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( !a2 || !a3 || !a4 )
  {
    v7 = -2147024809;
    v8 = 1853LL;
    goto LABEL_11;
  }
  v14[0] = 0;
  v16 = 0;
  std::wstring::wstring(pData, a2);
  Microsoft::Diagnostics::SystemStateManager::GetNextWakeupTimeForTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28 + 1),
    (__int64)pData,
    v14,
    &v16);
  std::wstring::_Tidy_deallocate((__int64)pData);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v12 = (_FILETIME)(*(_QWORD *)&SystemTimeAsFileTime + 10000LL * v16);
  *a3 = v14[0];
  SystemTimeAsFileTime = v12;
  *a4 = v12;
LABEL_12:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
  return v7;
}
