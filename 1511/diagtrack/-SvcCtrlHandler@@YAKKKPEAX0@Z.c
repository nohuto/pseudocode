/*
 * XREFs of ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x180002BAC (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000323C (-LaunchConfigFlightClient@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ProcessUserSessionID@CScenarioManager@Diagnostics@Microsoft@@QEAAJPEAUtagWTSSESSION_NOTIFICATION@@K@Z @ 0x1800033FC (-ProcessUserSessionID@CScenarioManager@Diagnostics@Microsoft@@QEAAJPEAUtagWTSSESSION_NOTIFICATIO.c)
 *     ?UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x180008A8C (-UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D81C (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18002D048 (-AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800B8448 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??1?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA@XZ @ 0x1800B9EB0 (--1-$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?IsUserManagerReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800BA510 (-IsUserManagerReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?_WaitForUnlock@timed_mutex@utl@@AEAAXK@Z @ 0x1800BAD64 (-_WaitForUnlock@timed_mutex@utl@@AEAAXK@Z.c)
 *     ?try_lock@timed_mutex@utl@@QEAA_NXZ @ 0x1800BAE54 (-try_lock@timed_mutex@utl@@QEAA_NXZ.c)
 *     ?HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800C8870 (-HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800C8964 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SvcCtrlHandler(int a1, unsigned int a2, struct tagWTSSESSION_NOTIFICATION *a3, LPVOID a4)
{
  int v5; // r9d
  const struct _TlgProvider_t *v6; // rcx
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  unsigned __int64 v15; // r8
  bool v16; // r9
  unsigned int v17; // r10d
  const struct _TlgProvider_t *v18; // rcx
  __int64 v19; // rax
  void **v20; // rcx
  unsigned int v21; // eax
  bool v22; // r8
  unsigned int v23; // r9d
  const struct _TlgProvider_t *v24; // rcx
  const char *v25; // r9
  struct tagWTSSESSION_NOTIFICATION v26; // [rsp+30h] [rbp-D0h] BYREF
  struct tagWTSSESSION_NOTIFICATION v27; // [rsp+38h] [rbp-C8h] BYREF
  void *v28; // [rsp+40h] [rbp-C0h] BYREF
  char v29; // [rsp+48h] [rbp-B8h]
  void *v30; // [rsp+50h] [rbp-B0h] BYREF
  char v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h]
  char v33[32]; // [rsp+70h] [rbp-90h] BYREF
  struct tagWTSSESSION_NOTIFICATION *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  struct tagWTSSESSION_NOTIFICATION *v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  unsigned int *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  char v43[32]; // [rsp+F0h] [rbp-10h] BYREF
  struct tagWTSSESSION_NOTIFICATION *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  int v47; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v48; // [rsp+168h] [rbp+68h] BYREF

  v48 = a2;
  v47 = a1;
  v32 = -2LL;
  v5 = a1;
  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v39 = &v47;
    v40 = 4LL;
    v41 = &v48;
    v42 = 4LL;
    TlgWrite(v6, &unk_180129594, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    v5 = v47;
  }
  v7 = v5 - 1;
  if ( !v7 )
    goto LABEL_49;
  v8 = v7 - 3;
  if ( !v8 )
  {
    ReportSvcStatus(g_SvcStatus.dwCurrentState, 0, 0);
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_49;
  v10 = v9 - 8;
  if ( !v10 )
  {
    v30 = &g_shutdownMutex;
    while ( !utl::timed_mutex::try_lock((utl::timed_mutex *)&g_shutdownMutex) )
      utl::timed_mutex::_WaitForUnlock((utl::timed_mutex *)&g_shutdownMutex, 0xFFFFFFFF);
    v31 = 1;
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000uLL) )
    {
      v44 = a3;
      v45 = 16LL;
      TlgWrite(v24, &unk_1801294FE, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v43);
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180176CC8, 0LL, 0LL);
    v20 = &v30;
    goto LABEL_30;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( Microsoft::Diagnostics::CLifetimeManager::AreInitialSettingsReady((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager) )
      Microsoft::Diagnostics::CScenarioManager::ProcessUserSessionID(qword_180176C98, a3, v48);
    v21 = v48;
    if ( !g_onTerminalServer && v48 == 5 )
    {
      Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClient(pv);
      v21 = v48;
    }
    if ( (g_SvcStatus.dwControlsAccepted & 0x1000) == 0
      && (v21 == 5 || v21 == 6)
      && Microsoft::Diagnostics::CLifetimeManager::IsUserManagerReady((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager) )
    {
      Microsoft::Diagnostics::CUserManager::HandleSessionConnectEvent(
        (Microsoft::Diagnostics::CUserManager *)*(&SRWLock + 1),
        v23,
        v22);
    }
    return 0LL;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_49:
    ReportSvcStatus(3u, 0, 0);
    if ( g_stopEvent && !SetEvent(g_stopEvent) )
      wil::details::in1diag3::Return_GetLastError(
        retaddr,
        (void *)0x12E,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        v25);
    return 0LL;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v28 = &g_shutdownMutex;
    while ( !utl::timed_mutex::try_lock((utl::timed_mutex *)&g_shutdownMutex) )
      utl::timed_mutex::_WaitForUnlock((utl::timed_mutex *)&g_shutdownMutex, 0xFFFFFFFF);
    v29 = 1;
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200010000uLL) )
    {
      v26 = a3[1];
      v27 = v26;
      v34 = &v27;
      v35 = 8LL;
      v26 = *a3;
      v36 = &v26;
      v37 = 8LL;
      TlgWrite(v18, &unk_180129547, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v33);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180176CC8, 0LL, 0LL) )
    {
      v19 = *(_QWORD *)a3 - *(_QWORD *)&a3[1];
      if ( v19 < 0 )
        v19 = *(_QWORD *)&a3[1] - *(_QWORD *)a3;
      if ( v19 > 144000000000LL )
        Microsoft::Diagnostics::COsEvents::UpdateStateCaptureAbsoluteTimer(qword_180176CC8);
    }
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180176D40 + 1, 0LL, 0LL)
      && _InterlockedCompareExchange64((_QWORD *)&xmmword_180176D40 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40
                                                                         + 1));
    }
    v20 = &v28;
LABEL_30:
    utl::unique_lock<utl::timed_mutex>::~unique_lock<utl::timed_mutex>(v20);
    return 0LL;
  }
  if ( v13 != 17 )
    return 120LL;
  if ( Microsoft::Diagnostics::CLifetimeManager::IsUserManagerReady((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager) )
    Microsoft::Diagnostics::CUserManager::HandleUserLogonEvent(
      (Microsoft::Diagnostics::CUserManager *)*(&SRWLock + 1),
      v17,
      v15,
      v16);
  return 0LL;
}
