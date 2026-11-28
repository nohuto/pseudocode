/*
 * XREFs of ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F7584
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F7290 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F7828 (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800F79B0 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x1801343E8 (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  unsigned int v2; // esi
  Microsoft::Diagnostics::TimeTriggerInst **v3; // rbx
  Microsoft::Diagnostics::TimeTriggerInst **v4; // r14
  __int64 v5; // rax
  unsigned int v6; // ecx
  int v7; // eax
  UINT32 cData; // edx
  const GUID *v9; // r8
  const GUID *v10; // r9
  UINT32 v11; // edx
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // edx
  const GUID *v15; // r8
  const GUID *v16; // r9
  unsigned int v17; // [rsp+38h] [rbp-79h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-69h] BYREF
  DWORD msWindowLength; // [rsp+4Ch] [rbp-65h] BYREF
  __int64 v21; // [rsp+50h] [rbp-61h] BYREF
  _FILETIME v22; // [rsp+58h] [rbp-59h] BYREF
  __int64 v23; // [rsp+60h] [rbp-51h]
  _Mtx_t pData; // [rsp+68h] [rbp-49h] BYREF
  char v25; // [rsp+70h] [rbp-41h]
  _BYTE v26[32]; // [rsp+88h] [rbp-29h] BYREF
  unsigned int *v27; // [rsp+A8h] [rbp-9h]
  int v28; // [rsp+B0h] [rbp-1h]
  int v29; // [rsp+B4h] [rbp+3h]
  DWORD *p_msWindowLength; // [rsp+B8h] [rbp+7h]
  int v31; // [rsp+C0h] [rbp+Fh]
  int v32; // [rsp+C4h] [rbp+13h]
  __int64 *v33; // [rsp+C8h] [rbp+17h]
  int v34; // [rsp+D0h] [rbp+1Fh]
  int v35; // [rsp+D4h] [rbp+23h]
  _FILETIME *v36; // [rsp+D8h] [rbp+27h]
  int v37; // [rsp+E0h] [rbp+2Fh]
  int v38; // [rsp+E4h] [rbp+33h]

  v23 = -2LL;
  v2 = -1;
  v17 = -1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&pData,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v3 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)this + 11);
  v4 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)this + 12);
  v5 = 0xFFFFFFFFLL;
  while ( v3 != v4 )
  {
    pftDueTime.dwLowDateTime = 0;
    v19 = 0;
    Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(*v3, &v19, (unsigned int *)&pftDueTime);
    if ( !v19 )
    {
      v5 = 0LL;
      v17 = 0;
      v2 = 0;
      break;
    }
    v6 = v19 + pftDueTime.dwLowDateTime;
    if ( v19 + pftDueTime.dwLowDateTime < v19 )
      v6 = -1;
    if ( v6 < v2 )
      v2 = v6;
    v5 = v17;
    if ( v19 < v17 )
      v5 = v19;
    v17 = v5;
    v3 += 2;
  }
  if ( v25 )
  {
    v7 = _Mtx_unlock(pData);
    if ( v7 )
      std::_Throw_C_error(v7);
    v5 = v17;
  }
  if ( (_DWORD)v5 )
  {
    if ( (_DWORD)v5 == -1 )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)this, 0LL, 0, 0);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E70DD, v12, v13, v11, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    else
    {
      msWindowLength = v2 - v5;
      if ( (unsigned int)v5 < 0x20 )
        v5 = 32LL;
      v17 = v5;
      v21 = 10000 * v5;
      GetSystemTimeAsFileTime(&pftDueTime);
      *(_QWORD *)&pftDueTime += v21;
      v22 = pftDueTime;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
      {
        v27 = &v17;
        v28 = v14 + 2;
        v29 = 0;
        p_msWindowLength = &msWindowLength;
        v31 = v14 + 2;
        v32 = 0;
        v33 = &v21;
        v34 = v14 + 6;
        v35 = 0;
        v36 = &v22;
        v37 = v14 + 6;
        v38 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6FDF, v15, v16, 6u, (EVENT_DATA_DESCRIPTOR *)v26);
      }
      SetThreadpoolTimer(*(PTP_TIMER *)this, &v22, 0, msWindowLength);
    }
  }
  else
  {
    pftDueTime = 0LL;
    SetThreadpoolTimer(*(PTP_TIMER *)this, &pftDueTime, 0, 0);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E70A9, v9, v10, cData, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
}
