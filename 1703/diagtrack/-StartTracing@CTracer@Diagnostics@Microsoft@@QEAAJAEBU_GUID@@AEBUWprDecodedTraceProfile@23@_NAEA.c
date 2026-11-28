/*
 * XREFs of ?StartTracing@CTracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180152908
 * Callers:
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 * Callees:
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000EB44 (-InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_21d35567c0cb44e096e17912b14e7bd4_::operator() @ 0x1801517E0 (_lambda_21d35567c0cb44e096e17912b14e7bd4_--operator().c)
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x1801529DC (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTracer::StartTracing(
        Microsoft::Diagnostics::CTracer *this,
        const struct _GUID *a2,
        const struct Microsoft::Diagnostics::WprDecodedTraceProfile *a3,
        bool a4,
        bool *a5)
{
  int started; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF
  char *v13[2]; // [rsp+38h] [rbp-20h] BYREF
  char v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = 0;
  *(_QWORD *)&v12 = &v16;
  *((_QWORD *)&v12 + 1) = a2;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)v13, &v12);
  started = Microsoft::Diagnostics::CTracer::InitializeWpr(this);
  v9 = started;
  v16 = started;
  if ( started < 0 )
  {
    v10 = 162LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)started);
    goto LABEL_7;
  }
  started = Microsoft::Diagnostics::CTracer::StartTracingImpl(this, a3, a4, a5);
  v9 = started;
  v16 = started;
  if ( started < 0 )
  {
    v10 = 165LL;
    goto LABEL_5;
  }
  v9 = 0;
LABEL_7:
  if ( v14 )
  {
    v14 = 0;
    lambda_21d35567c0cb44e096e17912b14e7bd4_::operator()(v13);
  }
  return v9;
}
