/*
 * XREFs of ?GetNextScheduledFireTime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHPEAU_FILETIME@@@Z @ 0x1800F93B4
 * Callers:
 *     UtcApi_GetNextScheduledFireTime @ 0x18015F950 (UtcApi_GetNextScheduledFireTime.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetNextWakeupTimeForTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEA_NAEAK@Z @ 0x1800ED1F0 (-GetNextWakeupTimeForTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEA_NAEAK@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800F6214 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::GetNextScheduledFireTime(
        Microsoft::Diagnostics::CUtcApiManager *this,
        const unsigned __int16 *a2,
        int *a3,
        struct _FILETIME *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  _FILETIME v12; // rdx
  bool v14; // [rsp+30h] [rbp-29h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v17[16]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v18; // [rsp+58h] [rbp-1h]
  _BYTE pData[32]; // [rsp+60h] [rbp+7h] BYREF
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
    v8 = 1707LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    goto LABEL_12;
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
    TlgWrite(v9, &unk_1801CC593, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( !a2 || !a3 || !a4 )
  {
    v7 = -2147024809;
    v8 = 1717LL;
    goto LABEL_11;
  }
  v14 = 0;
  v16 = 0;
  Microsoft::Diagnostics::CSystemStateManager::GetNextWakeupTimeForTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
    a2,
    &v14,
    &v16);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v12 = (_FILETIME)(*(_QWORD *)&SystemTimeAsFileTime + 10000LL * v16);
  *a3 = v14;
  SystemTimeAsFileTime = v12;
  *a4 = v12;
LABEL_12:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
  return v7;
}
