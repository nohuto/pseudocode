/*
 * XREFs of ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180107140
 * Callers:
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x180107B50 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801080B8 (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801083CC (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@@Z @ 0x180108474 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@W4ThrottleOptions@TraceStateOptions@23@W4AutoTraceOptions@623@@Z @ 0x180108524 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@W4ThrottleOptions@Tr.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180077114 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18007817C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x180106F84 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(
        Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // eax
  unsigned int v5; // edi
  char v6; // r14
  unsigned int i; // esi
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // esi
  const GUID *v13; // r8
  const GUID *v14; // r9
  unsigned int v15; // eax
  unsigned int *v16; // rdi
  __int64 j; // rcx
  int v18; // eax
  unsigned int v19; // [rsp+30h] [rbp-B8h] BYREF
  _Mtx_t v20; // [rsp+38h] [rbp-B0h] BYREF
  char v21; // [rsp+40h] [rbp-A8h]
  __int64 v22; // [rsp+48h] [rbp-A0h]
  _BYTE v23[32]; // [rsp+50h] [rbp-98h] BYREF
  int v24; // [rsp+70h] [rbp-78h]
  char v25[32]; // [rsp+78h] [rbp-70h] BYREF
  unsigned int *v26; // [rsp+98h] [rbp-50h]
  __int64 v27; // [rsp+A0h] [rbp-48h]
  char pData[32]; // [rsp+A8h] [rbp-40h] BYREF

  v22 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 184));
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
  {
    v5 = -1;
    v19 = -1;
    v6 = 0;
    for ( i = 0; i < 4; ++i )
    {
      v8 = *((_QWORD *)this + i + 1);
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) / 0x2710uLL;
      v10 = *((_QWORD *)this + i + 1);
      v11 = *(_QWORD *)(v10 + 8) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v11 )
        v11 = *(_QWORD *)(v10 + 16) - *(_QWORD *)GUID_NULL.Data4;
      v5 = v19;
      if ( v11 && (unsigned int)v9 < v19 )
      {
        v5 = v9;
        v19 = v9;
        v6 = 1;
      }
    }
    if ( v6 )
    {
      v5 += 5000;
      v19 = v5;
    }
    v12 = 0;
    if ( v6 )
    {
      v12 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v5);
      v5 += v12;
      v19 = v5;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    {
      v26 = &v19;
      v27 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7935, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)v25);
      v5 = v19;
    }
    v15 = v5;
    v16 = (unsigned int *)v23;
    for ( j = 8LL; j; --j )
      *v16++ = v15;
    v24 = v12;
    Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28 + 1),
      (__int64)Microsoft::Diagnostics::ScenarioManager::k_traceExpirationTimerName,
      (__int64)v23);
    Microsoft::Diagnostics::SystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28 + 1),
      (__int64)Microsoft::Diagnostics::ScenarioManager::k_traceExpirationTimerName,
      1);
    if ( v21 )
    {
      v18 = _Mtx_unlock(v20);
      if ( v18 )
        std::_Throw_C_error(v18);
    }
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7990, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    if ( v21 )
    {
      v4 = _Mtx_unlock(v20);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
  }
}
