/*
 * XREFs of ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180080F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017534 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004C0E4 (-UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x18004E040 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18004F5CC (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180080050 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180099CD4 (-HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180099E00 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SvcCtrlHandler(int a1, int a2, _DWORD *a3, LPVOID a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  bool v13; // r9
  unsigned int v14; // edx
  unsigned __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // eax
  const GUID *v18; // r8
  const GUID *v19; // r9
  __int64 v20; // rax
  void **v21; // rcx
  unsigned int v22; // ecx
  int v23; // edx
  int v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // edx
  bool v28; // di
  unsigned int v29; // eax
  unsigned int v30; // eax
  const GUID *v31; // r8
  const GUID *v32; // r9
  const char *v33; // r9
  __int64 v34; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C8h] BYREF
  void *v36; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B8h]
  void *v38; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A8h]
  void *v40; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+70h] [rbp-98h]
  void *v42; // [rsp+78h] [rbp-90h] BYREF
  char v43; // [rsp+80h] [rbp-88h]
  __int64 v44; // [rsp+88h] [rbp-80h]
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v46; // [rsp+B8h] [rbp-50h]
  __int64 v47; // [rsp+C0h] [rbp-48h]
  __int64 *v48; // [rsp+C8h] [rbp-40h]
  __int64 v49; // [rsp+D0h] [rbp-38h]
  _BYTE v50[32]; // [rsp+D8h] [rbp-30h] BYREF
  _DWORD *v51; // [rsp+F8h] [rbp-10h]
  __int64 v52; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v44 = -2LL;
  v5 = a1 - 1;
  if ( !v5 )
    goto LABEL_50;
  v6 = v5 - 3;
  if ( !v6 )
  {
    ReportSvcStatus(g_SvcStatus.dwCurrentState, 0, 0);
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
LABEL_50:
    ReportSvcStatus(3u, 0, 0);
    if ( g_stopEvent && !SetEvent(g_stopEvent) )
      wil::details::in1diag3::Return_GetLastError(
        retaddr,
        (void *)0x13C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v33);
    return 0LL;
  }
  v8 = v7 - 8;
  if ( !v8 )
  {
    v42 = &g_shutdownMutex;
    v40 = &g_shutdownMutex;
    v29 = _Mtx_lock((_Mtx_t)&g_shutdownMutex);
    std::_Check_C_return(v29);
    LOBYTE(v41) = 1;
    while ( dword_1801CED68 )
    {
      v30 = _Cnd_wait((_Cnd_t)&unk_1801CED20, (_Mtx_t)&g_shutdownMutex);
      std::_Check_C_return(v30);
    }
    dword_1801CED68 = -1;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v40);
    v43 = 1;
    if ( (unsigned int)hProvider > 3
      && (qword_1801CD860 & 0x200000000LL) != 0
      && (qword_1801CD868 & 0x200000000LL) == qword_1801CD868 )
    {
      v51 = a3;
      v52 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169534, v31, v32, 3u, (EVENT_DATA_DESCRIPTOR *)v50);
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801CEFC8, 0LL, 0LL);
    v21 = &v42;
    goto LABEL_29;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v22 = a3[1];
    v23 = a2 - 1;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( !v24 )
        goto LABEL_37;
      v25 = v24 - 1;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          v27 = v26 - 3;
          if ( v27 )
          {
            if ( v27 != 1 )
              return 0LL;
            goto LABEL_38;
          }
        }
LABEL_37:
        v28 = 0;
        goto LABEL_39;
      }
    }
LABEL_38:
    v28 = 1;
LABEL_39:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF050 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::CUserManager::HandleSessionConnectEvent(*(&xmmword_1801CF050 + 1), v22, v28);
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_50;
  v11 = v10 - 1;
  if ( !v11 )
  {
    v38 = &g_shutdownMutex;
    v36 = &g_shutdownMutex;
    v16 = _Mtx_lock((_Mtx_t)&g_shutdownMutex);
    std::_Check_C_return(v16);
    LOBYTE(v37) = 1;
    while ( dword_1801CED68 )
    {
      v17 = _Cnd_wait((_Cnd_t)&unk_1801CED20, (_Mtx_t)&g_shutdownMutex);
      std::_Check_C_return(v17);
    }
    dword_1801CED68 = -1;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v36);
    LOBYTE(v39) = 1;
    if ( (unsigned int)hProvider > 3
      && (qword_1801CD860 & 0x200010000LL) != 0
      && (qword_1801CD868 & 0x200010000LL) == qword_1801CD868 )
    {
      v34 = *((_QWORD *)a3 + 1);
      v35 = v34;
      v46 = &v35;
      v47 = 8LL;
      v34 = *(_QWORD *)a3;
      v48 = &v34;
      v49 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016957D, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801CEFC8, 0LL, 0LL) && a3 )
    {
      v20 = *(_QWORD *)a3 - *((_QWORD *)a3 + 1);
      if ( v20 < 0 )
        v20 = *((_QWORD *)a3 + 1) - *(_QWORD *)a3;
      if ( (unsigned __int64)v20 > 0x218711A000LL )
        Microsoft::Diagnostics::COsEvents::UpdateStateCaptureAbsoluteTimer(qword_1801CEFC8);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040, 0LL, 0LL)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(xmmword_1801CF040);
    }
    v21 = &v38;
LABEL_29:
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v21);
    return 0LL;
  }
  if ( v11 != 17 )
    return 120LL;
  v13 = a2 == 5;
  v14 = a3[1];
  v15 = *((_QWORD *)a3 + 1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF050 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::CUserManager::HandleUserLogonEvent(*(&xmmword_1801CF050 + 1), v14, v15, v13);
  return 0LL;
}
