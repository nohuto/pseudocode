/*
 * XREFs of wil::details::ScopeExitFn__lambda_f0d8d4b7ac554b96e17eefd51b9f3b5f___::_ScopeExitFn__lambda_f0d8d4b7ac554b96e17eefd51b9f3b5f___ @ 0x18010E4E0
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::dtor$0 @ 0x180110F20 (_Microsoft--Diagnostics--Tracer--StartTracingImpl_--_1_--dtor$0.c)
 * Callees:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18010E86C (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f0d8d4b7ac554b96e17eefd51b9f3b5f___::_ScopeExitFn__lambda_f0d8d4b7ac554b96e17eefd51b9f3b5f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::Tracer::CancelTracing(*(_QWORD *)a1, 0LL);
  }
  return result;
}
