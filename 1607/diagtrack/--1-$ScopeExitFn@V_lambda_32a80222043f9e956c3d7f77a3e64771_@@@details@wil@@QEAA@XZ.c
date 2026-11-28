/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_32a80222043f9e956c3d7f77a3e64771_@@@details@wil@@QEAA@XZ @ 0x1800FA6E0
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::StartTracingImpl_::_1_::dtor$0 @ 0x1800FB962 (_Microsoft--Diagnostics--CTracer--StartTracingImpl_--_1_--dtor$0.c)
 * Callees:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x180014628 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_32a80222043f9e956c3d7f77a3e64771_>::~ScopeExitFn<_lambda_32a80222043f9e956c3d7f77a3e64771_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::CTracer::CancelTracing(*(_QWORD **)a1, 0);
  }
  return result;
}
