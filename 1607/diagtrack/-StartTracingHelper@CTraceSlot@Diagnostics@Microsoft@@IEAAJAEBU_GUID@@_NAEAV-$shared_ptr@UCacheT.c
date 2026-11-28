/*
 * XREFs of ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3338
 * Callers:
 *     ?OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F2AF0 (-OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F3648 (-UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F4750 (-StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartAnyAot@CAotSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F5EF8 (-StartAnyAot@CAotSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F6174 (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F85B4 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x1800EF1F0 (-OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z.c)
 *     ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x1800EF300 (-OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z.c)
 *     ?GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEAK@Z @ 0x1800F2238 (-GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AE.c)
 *     ?HandleWprErrors@CTraceSlot@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x1800F24B0 (-HandleWprErrors@CTraceSlot@Diagnostics@Microsoft@@IEAAXJ@Z.c)
 *     Template_jxqxq @ 0x1800F3B68 (Template_jxqxq.c)
 *     ?Commit@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9568 (-Commit@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV-$shared_ptr@UCacheTr.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x1800FB30C (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(
        Microsoft::Diagnostics::CTraceSlot *this,
        const struct _GUID *a2,
        char a3,
        __int64 a4)
{
  unsigned int v8; // eax
  int TraceBufferSizeBytes; // eax
  int started; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // edx
  int v15; // ecx
  char *v17; // [rsp+48h] [rbp-30h] BYREF
  char v18; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  bool v20; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+20h] BYREF

  v17 = (char *)this + 8;
  v8 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v8);
  v18 = 1;
  v21 = 0;
  TraceBufferSizeBytes = Microsoft::Diagnostics::CTraceSlot::GetTraceBufferSizeBytes(
                           this,
                           (const struct Microsoft::Diagnostics::WprDecodedTraceProfile *)(*(_QWORD *)a4 + 48LL),
                           &v21);
  started = TraceBufferSizeBytes;
  if ( TraceBufferSizeBytes >= 0 )
  {
    v13 = Microsoft::Diagnostics::CTraceManager::OnBeforeTraceStarted(
            xmmword_1801CEFF0,
            *((_DWORD *)this + 96),
            v21,
            *(_BYTE *)(*(_QWORD *)a4 + 24LL));
    started = v13;
    if ( v13 >= 0 )
    {
      v20 = 0;
      started = Microsoft::Diagnostics::CTracer::StartTracing(
                  (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 280),
                  a2,
                  (const struct Microsoft::Diagnostics::WprDecodedTraceProfile *)(*(_QWORD *)a4 + 48LL),
                  *(_BYTE *)(*(_QWORD *)a4 + 25LL),
                  &v20);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
        Template_jxqxq(v15, v14, (_DWORD)a2, *(_QWORD *)(*(_QWORD *)a4 + 16LL), *(_DWORD *)(*(_QWORD *)a4 + 40LL));
      Microsoft::Diagnostics::CTraceSlot::HandleWprErrors(this, started);
      if ( started >= 0 )
      {
        Microsoft::Diagnostics::CRunningTraceInfo::Commit(
          (_DWORD)this + 88,
          *(_QWORD *)a4,
          *(_QWORD *)(*(_QWORD *)a4 + 16LL),
          v21,
          a3,
          v20,
          a4);
        Microsoft::Diagnostics::CTraceManager::OnAfterTraceStarted(
          (__int64)xmmword_1801CEFF0,
          *((_DWORD *)this + 96),
          v21);
        started = 0;
        goto LABEL_11;
      }
      v11 = (unsigned int)started;
      v12 = 1075LL;
    }
    else
    {
      v11 = (unsigned int)v13;
      v12 = 1063LL;
    }
  }
  else
  {
    v11 = (unsigned int)TraceBufferSizeBytes;
    v12 = 1062LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
    (const char *)v11);
LABEL_11:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v17);
  return (unsigned int)started;
}
