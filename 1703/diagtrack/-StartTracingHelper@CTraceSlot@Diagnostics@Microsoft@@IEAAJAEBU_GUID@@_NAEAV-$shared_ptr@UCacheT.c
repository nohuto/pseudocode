/*
 * XREFs of ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC
 * Callers:
 *     ?OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180146C00 (-OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147A28 (-UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180149EC4 (-StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014A120 (-StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartAnyAot@CAotSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014C2E0 (-StartAnyAot@CAotSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014C8CC (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F234 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z @ 0x180143668 (-OnAfterTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@K@Z.c)
 *     ?OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z @ 0x180143774 (-OnBeforeTraceStarted@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@K_N@Z.c)
 *     ?GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEAK@Z @ 0x18014630C (-GetTraceBufferSizeBytes@CTraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AE.c)
 *     Template_jxqxq @ 0x180148138 (Template_jxqxq.c)
 *     ?Commit@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801500B4 (-Commit@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV-$shared_ptr@UCacheTr.c)
 *     ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180152908 (-StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::StartTracingHelper(
        Microsoft::Diagnostics::CTraceSlot *this,
        const struct _GUID *a2,
        char a3,
        __int64 a4,
        char a5)
{
  Microsoft::Diagnostics::CTracer *v9; // r12
  int TraceBufferSizeBytes; // eax
  unsigned int v11; // edi
  const char *v12; // r9
  int v13; // eax
  __int64 result; // rax
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  int v18; // edx
  int v19; // ecx
  int started; // edi
  int v21; // eax
  int v22; // eax
  unsigned int v23; // [rsp+40h] [rbp-38h] BYREF
  __int64 v24; // [rsp+48h] [rbp-30h]
  _Mtx_t v25; // [rsp+50h] [rbp-28h] BYREF
  char v26; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  bool v28; // [rsp+80h] [rbp+8h] BYREF

  v24 = -2LL;
  try
  {
    v23 = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v25,
      (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
    v9 = (Microsoft::Diagnostics::CTraceSlot *)((char *)this + (a5 != 0 ? 0x60 : 0) + 408);
    TraceBufferSizeBytes = Microsoft::Diagnostics::CTraceSlot::GetTraceBufferSizeBytes(
                             this,
                             (const struct Microsoft::Diagnostics::WprDecodedTraceProfile *)(*(_QWORD *)a4 + 40LL),
                             &v23);
    v11 = TraceBufferSizeBytes;
    if ( TraceBufferSizeBytes >= 0 )
    {
      v15 = Microsoft::Diagnostics::CTraceManager::OnBeforeTraceStarted(
              *(&xmmword_18024C508 + 1),
              *((_DWORD *)this + 153),
              v23,
              *(_BYTE *)(*(_QWORD *)a4 + 16LL));
      v16 = v15;
      if ( v15 >= 0 )
      {
        v28 = 0;
        started = Microsoft::Diagnostics::CTracer::StartTracing(
                    v9,
                    a2,
                    (const struct Microsoft::Diagnostics::WprDecodedTraceProfile *)(*(_QWORD *)a4 + 40LL),
                    *(_BYTE *)(*(_QWORD *)a4 + 17LL),
                    &v28);
        if ( (Microsoft_Windows_DiagTrackEnableBits & 0x40) != 0 )
          Template_jxqxq(v19, v18, (_DWORD)a2, *(_QWORD *)(*(_QWORD *)a4 + 40LL), *(_DWORD *)(*(_QWORD *)a4 + 32LL));
        if ( (started & 0x1FFF0000) == 0x5580000 )
          Microsoft::Diagnostics::CTracer::CancelTracing((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 408), 0);
        if ( started >= 0 )
        {
          if ( !a5 )
            Microsoft::Diagnostics::CRunningTraceInfo::Commit(
              (_DWORD)this + 88,
              *(_QWORD *)a4,
              *(_QWORD *)(*(_QWORD *)a4 + 40LL),
              v23,
              a3,
              v28,
              a4);
          if ( v26 )
          {
            v22 = _Mtx_unlock(v25);
            if ( v22 )
              std::_Throw_C_error(v22);
          }
          if ( !a5 )
            Microsoft::Diagnostics::CTraceManager::OnAfterTraceStarted(
              (__int64)*(&xmmword_18024C508 + 1),
              *((_DWORD *)this + 153),
              v23);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x411,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)started);
          if ( v26 )
          {
            v21 = _Mtx_unlock(v25);
            if ( v21 )
              std::_Throw_C_error(v21);
          }
          result = (unsigned int)started;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x405,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v15);
        if ( v26 )
        {
          v17 = _Mtx_unlock(v25);
          if ( v17 )
            std::_Throw_C_error(v17);
        }
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x404,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        (const char *)(unsigned int)TraceBufferSizeBytes);
      if ( v26 )
      {
        v13 = _Mtx_unlock(v25);
        if ( v13 )
          std::_Throw_C_error(v13);
      }
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x426,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           v12);
  }
  return result;
}
