/*
 * XREFs of ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800771F0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18003F2B8 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006BFFC (-UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800758DC (-ReportSvcStatus@@YAJKKK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800CE64C (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x1800CF3E8 (-SignalDiagTrackShutdown@@YAJXZ.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x1800CFF64 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ?UpdateConsumerTimestamps@CLifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1800E599C (-UpdateConsumerTimestamps@CLifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_I.c)
 *     ?HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800E9FB0 (-HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SvcCtrlHandler(int a1, __int64 a2, struct _SERVICE_TIMECHANGE_INFO *a3, LPVOID a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  char v12; // r9
  unsigned int v13; // edx
  unsigned __int64 QuadPart; // r8
  const GUID *v16; // r8
  const GUID *v17; // r9
  __int128 v18; // rax
  unsigned int HighPart; // r9d
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  bool v25; // cl
  const GUID *v26; // r8
  const GUID *v27; // r9
  LARGE_INTEGER liOldTime; // [rsp+38h] [rbp-79h] BYREF
  LARGE_INTEGER v29; // [rsp+40h] [rbp-71h] BYREF
  _Mtx_t v30; // [rsp+48h] [rbp-69h] BYREF
  char v31; // [rsp+50h] [rbp-61h]
  _Mtx_t v32; // [rsp+58h] [rbp-59h] BYREF
  char v33; // [rsp+60h] [rbp-51h]
  __int64 v34; // [rsp+68h] [rbp-49h]
  char pData[32]; // [rsp+78h] [rbp-39h] BYREF
  LARGE_INTEGER *v36; // [rsp+98h] [rbp-19h]
  __int64 v37; // [rsp+A0h] [rbp-11h]
  LARGE_INTEGER *p_liOldTime; // [rsp+A8h] [rbp-9h]
  __int64 v39; // [rsp+B0h] [rbp-1h]
  char v40[32]; // [rsp+C8h] [rbp+17h] BYREF
  struct _SERVICE_TIMECHANGE_INFO *v41; // [rsp+E8h] [rbp+37h]
  __int64 v42; // [rsp+F0h] [rbp+3Fh]

  v34 = -2LL;
  v5 = a1 - 1;
  if ( !v5 )
    goto LABEL_45;
  v6 = v5 - 3;
  if ( !v6 )
  {
    ReportSvcStatus(g_SvcStatus.dwCurrentState, 0, 0);
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
LABEL_43:
    unk_18024C5CC = 1;
LABEL_45:
    ReportSvcStatus(3u, 0, 0);
    SignalDiagTrackShutdown();
    return 0LL;
  }
  v8 = v7 - 8;
  if ( !v8 )
  {
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(&v32, a2, a3, a4);
    if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000uLL) )
    {
      v41 = a3;
      v42 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C705C, v26, v27, 3u, (EVENT_DATA_DESCRIPTOR *)v40);
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4E8, 0LL, 0LL);
    if ( v33 )
      std::timed_mutex::unlock(v32);
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    HighPart = a3->liNewTime.HighPart;
    v20 = a2 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( !v21 )
        goto LABEL_33;
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          v24 = v23 - 3;
          if ( v24 )
          {
            if ( v24 != 1 )
              return 0LL;
            goto LABEL_34;
          }
        }
LABEL_33:
        v25 = 0;
        goto LABEL_35;
      }
    }
LABEL_34:
    v25 = 1;
LABEL_35:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C578, 0LL, 0LL) )
      Microsoft::Diagnostics::CUserManager::HandleSessionConnectEvent(xmmword_18024C578, HighPart, v25);
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_43;
  v11 = v10 - 1;
  if ( !v11 )
  {
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(&v30, a2, a3, a4);
    if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200010000uLL) )
    {
      liOldTime = a3->liOldTime;
      v29 = liOldTime;
      v36 = &v29;
      v37 = 8LL;
      liOldTime = a3->liNewTime;
      p_liOldTime = &liOldTime;
      v39 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C70A5, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4E8, 0LL, 0LL) )
    {
      if ( a3 )
      {
        v18 = a3->liNewTime.QuadPart - a3->liOldTime.QuadPart;
        if ( (*((_QWORD *)&v18 + 1) ^ (unsigned __int64)v18) - *((_QWORD *)&v18 + 1) > 0x218711A000LL )
          Microsoft::Diagnostics::COsEvents::UpdateStateCaptureAbsoluteTimer(xmmword_18024C4E8);
      }
    }
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL)
      && _InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                         + 1));
    }
    Microsoft::Diagnostics::CLifetimeManager::UpdateConsumerTimestamps(
      (Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager,
      a3);
    if ( v31 )
      std::timed_mutex::unlock(v30);
    return 0LL;
  }
  if ( v11 == 17 )
  {
    v12 = (_DWORD)a2 == 5;
    v13 = a3->liNewTime.HighPart;
    QuadPart = a3->liOldTime.QuadPart;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C578, 0LL, 0LL) )
      Microsoft::Diagnostics::CUserManager::HandleUserLogonEvent(xmmword_18024C578, v13, QuadPart, v12);
    return 0LL;
  }
  return 120LL;
}
