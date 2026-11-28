/*
 * XREFs of ?RecalculateNextWakeup@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012DCB8
 * Callers:
 *     ?ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D9DC (-ProcessTimeTriggers@CTimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Schedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18012DF88 (-Schedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VCTimeTriggerInst.c)
 *     ?Unschedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18012E110 (-Unschedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetTimeToWakeup@CTimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x18015DBB8 (-GetTimeToWakeup@CTimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTimeTriggerScheduler::RecalculateNextWakeup(
        Microsoft::Diagnostics::CTimeTriggerScheduler *this)
{
  unsigned int v2; // r14d
  Microsoft::Diagnostics::CTimeTriggerInst **v3; // rbx
  Microsoft::Diagnostics::CTimeTriggerInst **v4; // rdi
  __int64 v5; // rax
  unsigned int v6; // ecx
  int v7; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  const GUID *v10; // r8
  const GUID *v11; // r9
  const GUID *v12; // r8
  const GUID *v13; // r9
  __int64 v14; // [rsp+38h] [rbp-89h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp-81h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-79h] BYREF
  DWORD msWindowLength; // [rsp+4Ch] [rbp-75h] BYREF
  __int64 v18; // [rsp+50h] [rbp-71h] BYREF
  _FILETIME v19; // [rsp+58h] [rbp-69h] BYREF
  __int64 v20; // [rsp+60h] [rbp-61h]
  _Mtx_t pData; // [rsp+68h] [rbp-59h] BYREF
  char v22; // [rsp+70h] [rbp-51h]
  _BYTE v23[32]; // [rsp+88h] [rbp-39h] BYREF
  __int64 *v24; // [rsp+A8h] [rbp-19h]
  int v25; // [rsp+B0h] [rbp-11h]
  int v26; // [rsp+B4h] [rbp-Dh]
  DWORD *p_msWindowLength; // [rsp+B8h] [rbp-9h]
  int v28; // [rsp+C0h] [rbp-1h]
  int v29; // [rsp+C4h] [rbp+3h]
  __int64 *v30; // [rsp+C8h] [rbp+7h]
  int v31; // [rsp+D0h] [rbp+Fh]
  int v32; // [rsp+D4h] [rbp+13h]
  _FILETIME *v33; // [rsp+D8h] [rbp+17h]
  int v34; // [rsp+E0h] [rbp+1Fh]
  int v35; // [rsp+E4h] [rbp+23h]

  v20 = -2LL;
  v2 = -1;
  LODWORD(v14) = -1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&pData,
    (Microsoft::Diagnostics::CTimeTriggerScheduler *)((char *)this + 8));
  v3 = (Microsoft::Diagnostics::CTimeTriggerInst **)*((_QWORD *)this + 11);
  v4 = (Microsoft::Diagnostics::CTimeTriggerInst **)*((_QWORD *)this + 12);
  v5 = 0xFFFFFFFFLL;
  while ( v3 != v4 )
  {
    pftDueTime.dwLowDateTime = 0;
    v16 = 0;
    Microsoft::Diagnostics::CTimeTriggerInst::GetTimeToWakeup(*v3, &v16, (unsigned int *)&pftDueTime);
    if ( !v16 )
    {
      v5 = 0LL;
      LODWORD(v14) = 0;
      v2 = 0;
      break;
    }
    v6 = v16 + pftDueTime.dwLowDateTime;
    if ( v16 + pftDueTime.dwLowDateTime < v16 )
      v6 = -1;
    if ( v6 < v2 )
      v2 = v6;
    v5 = (unsigned int)v14;
    if ( v16 < (unsigned int)v14 )
      v5 = v16;
    LODWORD(v14) = v5;
    v3 += 2;
  }
  if ( v22 )
  {
    v7 = _Mtx_unlock(pData);
    if ( v7 )
      std::_Throw_C_error(v7);
    v5 = (unsigned int)v14;
  }
  if ( (_DWORD)v5 )
  {
    if ( (_DWORD)v5 == -1 )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)this, 0LL, 0, 0);
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100008uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D00BE, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    else
    {
      msWindowLength = v2 - v5;
      if ( (unsigned int)v5 < 0x20 )
        v5 = 32LL;
      LODWORD(v14) = v5;
      v18 = 10000 * v5;
      GetSystemTimeAsFileTime(&pftDueTime);
      *(_QWORD *)&pftDueTime += v18;
      v19 = pftDueTime;
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100008uLL) )
      {
        v24 = &v14;
        v25 = 4;
        v26 = 0;
        p_msWindowLength = &msWindowLength;
        v28 = 4;
        v29 = 0;
        v30 = &v18;
        v31 = 8;
        v32 = 0;
        v33 = &v19;
        v34 = 8;
        v35 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CFFC0, v12, v13, 6u, (EVENT_DATA_DESCRIPTOR *)v23);
      }
      SetThreadpoolTimer(*(PTP_TIMER *)this, &v19, 0, msWindowLength);
    }
  }
  else
  {
    pftDueTime = 0LL;
    SetThreadpoolTimer(*(PTP_TIMER *)this, &pftDueTime, 0, 0);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100008uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D008A, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
}
