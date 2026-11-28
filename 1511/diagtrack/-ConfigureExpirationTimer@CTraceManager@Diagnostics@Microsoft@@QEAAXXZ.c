/*
 * XREFs of ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0
 * Callers:
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007074 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18000934C (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009ED0 (-CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009F3C (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D80CC (-CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800D8D44 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x1800D9224 (-StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GU.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x1800D9444 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 * Callees:
 *     ?GetMaxAlternativeTraceRuntimeSec@CTraceManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18000A494 (-GetMaxAlternativeTraceRuntimeSec@CTraceManager@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?GetAlternativeTraceRuntimeSec@CTraceManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18000A4F8 (-GetAlternativeTraceRuntimeSec@CTraceManager@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?GetAlwaysOnTraceRuntimeSec@CTraceManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18000A564 (-GetAlwaysOnTraceRuntimeSec@CTraceManager@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18001D594 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x1800404BC (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?CalculateTolerance@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x1800D8090 (-CalculateTolerance@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::ConfigureExpirationTimer(_RTL_CRITICAL_SECTION *this)
{
  unsigned __int64 v2; // r14
  void *v3; // r13
  char *v4; // rax
  bool v5; // r12
  char *v6; // rax
  bool v7; // di
  unsigned __int64 AlwaysOnTraceRuntimeSec; // rsi
  unsigned __int64 AlternativeTraceRuntimeSec; // r15
  unsigned __int64 MaxAlternativeTraceRuntimeSec; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  int v13; // ebx
  unsigned int v14; // r9d
  unsigned int v15; // eax
  int v16; // eax
  int v17; // r9d
  UINT32 cData; // [rsp+20h] [rbp-108h]
  unsigned int v19; // [rsp+30h] [rbp-F8h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-E8h] BYREF
  _DWORD v22[6]; // [rsp+48h] [rbp-E0h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+60h] [rbp-C8h] BYREF
  char v24; // [rsp+68h] [rbp-C0h]
  __int64 v25; // [rsp+70h] [rbp-B8h]
  char v26[32]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 *v27; // [rsp+A0h] [rbp-88h]
  __int64 v28; // [rsp+A8h] [rbp-80h]
  unsigned __int64 *v29; // [rsp+B0h] [rbp-78h]
  __int64 v30; // [rsp+B8h] [rbp-70h]
  unsigned int *v31; // [rsp+C0h] [rbp-68h]
  __int64 v32; // [rsp+C8h] [rbp-60h]
  char pData[32]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v25 = -2LL;
  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180176C98, 0LL, 0LL) )
    {
      v23 = this;
      EnterCriticalSection(this);
      v24 = 1;
      v2 = *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)qword_180176C98 + 528);
      v3 = (void *)*((_QWORD *)qword_180176C98 + 18);
      v4 = (char *)(this[3].SpinCount - *(_QWORD *)&GUID_NULL.Data1);
      if ( !v4 )
        v4 = (char *)this[4].DebugInfo - *(_QWORD *)GUID_NULL.Data4;
      v5 = v4 != 0LL;
      v6 = (char *)(this[1].SpinCount - *(_QWORD *)&GUID_NULL.Data1);
      if ( !v6 )
        v6 = (char *)this[2].DebugInfo - *(_QWORD *)GUID_NULL.Data4;
      v7 = v6 != 0LL;
      AlwaysOnTraceRuntimeSec = Microsoft::Diagnostics::CTraceManager::GetAlwaysOnTraceRuntimeSec((Microsoft::Diagnostics::CTraceManager *)this);
      AlternativeTraceRuntimeSec = Microsoft::Diagnostics::CTraceManager::GetAlternativeTraceRuntimeSec((Microsoft::Diagnostics::CTraceManager *)this);
      MaxAlternativeTraceRuntimeSec = Microsoft::Diagnostics::CTraceManager::GetMaxAlternativeTraceRuntimeSec((Microsoft::Diagnostics::CTraceManager *)this);
      v11 = 0LL;
      v21 = 0LL;
      if ( v5 && AlwaysOnTraceRuntimeSec < v2 )
      {
        v11 = v2 - AlwaysOnTraceRuntimeSec;
        v21 = v2 - AlwaysOnTraceRuntimeSec;
      }
      v12 = 0LL;
      v20 = 0LL;
      if ( v7 && AlternativeTraceRuntimeSec < MaxAlternativeTraceRuntimeSec )
      {
        v12 = MaxAlternativeTraceRuntimeSec - AlternativeTraceRuntimeSec;
        v20 = MaxAlternativeTraceRuntimeSec - AlternativeTraceRuntimeSec;
      }
      v13 = 0;
      if ( v5 )
      {
        if ( !v7 )
        {
          v16 = v11 + 5;
          goto LABEL_29;
        }
        if ( v11 < v12 )
          LODWORD(v12) = v11;
      }
      else if ( !v7 )
      {
        v14 = -1;
LABEL_12:
        v19 = v14;
        if ( v14 != -1 )
        {
          v13 = Microsoft::Diagnostics::Utils::CalculateTolerance(v14);
          v14 = v13 + v17;
          v19 = v14;
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v27 = &v21;
          v28 = 8LL;
          v29 = &v20;
          v30 = 8LL;
          v31 = &v19;
          v32 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BAAD, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v26);
          v14 = v19;
        }
        v22[0] = v14;
        v22[1] = v14;
        v22[2] = v14;
        v22[3] = v14;
        v22[4] = v14;
        v22[5] = v13;
        Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
          *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
          v3,
          (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v22);
        Microsoft::Diagnostics::CSystemStateManager::SetTimer(
          *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
          v3,
          1);
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v23);
        return;
      }
      v16 = v12 + 5;
LABEL_29:
      v14 = 1000 * v16;
      goto LABEL_12;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BB40, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException((wil *)this);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x591,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v15,
      cData);
  }
}
