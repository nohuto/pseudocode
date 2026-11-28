/*
 * XREFs of ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180033280
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800309C0 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800325D4 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x180032CE0 (-SignalDiagTrackShutdown@@YAJXZ.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180033ECC (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037808 (-UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x180069F4C (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEAU_SERVICE_TIMECHANGE_IN.c)
 *     ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180071718 (-HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180071838 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077E58 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SvcCtrlHandler(int a1, int a2, struct _SERVICE_TIMECHANGE_INFO *a3, LPVOID a4)
{
  bool v5; // si
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  bool v14; // r9
  unsigned int v15; // edx
  unsigned __int64 QuadPart; // r8
  const GUID *v17; // r8
  const GUID *v18; // r9
  __int128 v19; // rax
  unsigned int HighPart; // ecx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  int v25; // edx
  const GUID *v26; // r8
  const GUID *v27; // r9
  const GUID *v28; // r8
  const GUID *v29; // r9
  bool IsTestHookEnabled; // bl
  char v31; // dl
  LARGE_INTEGER liOldTime; // [rsp+38h] [rbp-D0h] BYREF
  LARGE_INTEGER v33; // [rsp+40h] [rbp-C8h] BYREF
  _Mtx_t v34; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B8h]
  _Mtx_t v36; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A8h]
  __int64 v38; // [rsp+68h] [rbp-A0h]
  unsigned __int16 v39[20]; // [rsp+70h] [rbp-98h] BYREF
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  LARGE_INTEGER *v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  LARGE_INTEGER *p_liOldTime; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D0h] [rbp-38h]
  char v45[32]; // [rsp+D8h] [rbp-30h] BYREF
  struct _SERVICE_TIMECHANGE_INFO *v46; // [rsp+F8h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp-8h]
  char v48[32]; // [rsp+108h] [rbp+0h] BYREF
  int *v49; // [rsp+128h] [rbp+20h]
  __int64 v50; // [rsp+130h] [rbp+28h]
  int v51; // [rsp+168h] [rbp+60h] BYREF

  v51 = a1;
  v38 = -2LL;
  v5 = 1;
  v6 = a1 - 1;
  if ( !v6 )
  {
LABEL_46:
    std::wstring::wstring((char *)v39, L"StopIsShutdown");
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v39);
    std::wstring::_Tidy_deallocate((__int64)v39);
    v31 = word_18026EBA4;
    if ( IsTestHookEnabled )
      v31 = 1;
    LOBYTE(word_18026EBA4) = v31;
    ReportSvcStatus(3u, 0, 0);
    SignalDiagTrackShutdown();
    return 0LL;
  }
  v7 = v6 - 3;
  if ( !v7 )
  {
    ReportSvcStatus(g_SvcStatus.dwCurrentState, 0, 0);
    return 0LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
LABEL_41:
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v49 = &v51;
      v50 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD4EA, v28, v29, 3u, (EVENT_DATA_DESCRIPTOR *)v48);
    }
    LOBYTE(word_18026EBA4) = 1;
    goto LABEL_46;
  }
  v9 = v8 - 8;
  if ( !v9 )
  {
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(
      (__int64)&v36,
      (std::timed_mutex *)&g_shutdownMutex);
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
    {
      v46 = a3;
      v47 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD3FC, v26, v27, 3u, (EVENT_DATA_DESCRIPTOR *)v45);
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAB8, 0LL, 0LL);
    if ( (_BYTE)v37 )
      std::timed_mutex::unlock(v36);
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    HighPart = a3->liNewTime.HighPart;
    v21 = a2 - 1;
    if ( !v21 )
      goto LABEL_33;
    v22 = v21 - 1;
    if ( !v22 )
      goto LABEL_32;
    v23 = v22 - 1;
    if ( !v23 )
      goto LABEL_33;
    v24 = v23 - 1;
    if ( v24 && (v25 = v24 - 3) != 0 )
    {
      if ( v25 != 1 )
        return 0LL;
    }
    else
    {
LABEL_32:
      v5 = 0;
    }
LABEL_33:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB48 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::UserManager::HandleSessionConnectEvent(*(&xmmword_18026EB48 + 1), HighPart, v5);
    return 0LL;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_41;
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 17 )
      return 120LL;
    v14 = a2 == 5;
    v15 = a3->liNewTime.HighPart;
    QuadPart = a3->liOldTime.QuadPart;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB48 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(*(&xmmword_18026EB48 + 1), v15, QuadPart, v14);
  }
  else
  {
    std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(
      (__int64)&v34,
      (std::timed_mutex *)&g_shutdownMutex);
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000010uLL) )
    {
      liOldTime = a3->liOldTime;
      v33 = liOldTime;
      v41 = &v33;
      v42 = 8LL;
      liOldTime = a3->liNewTime;
      p_liOldTime = &liOldTime;
      v44 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD445, v17, v18, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAB8, 0LL, 0LL) )
    {
      if ( a3 )
      {
        v19 = a3->liNewTime.QuadPart - a3->liOldTime.QuadPart;
        if ( (*((_QWORD *)&v19 + 1) ^ (unsigned __int64)v19) - *((_QWORD *)&v19 + 1) > 0x218711A000LL )
          Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(xmmword_18026EAB8);
      }
    }
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL)
      && _InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                        + 1));
    }
    Microsoft::Diagnostics::LifetimeManager::UpdateConsumerTimestamps(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      a3);
    if ( (_BYTE)v35 )
      std::timed_mutex::unlock(v34);
  }
  return 0LL;
}
