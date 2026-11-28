/*
 * XREFs of wil::details::ScopeExitFn__lambda_21d35567c0cb44e096e17912b14e7bd4___::_ScopeExitFn__lambda_21d35567c0cb44e096e17912b14e7bd4___ @ 0x180151658
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::StartTracing_::_1_::dtor$0 @ 0x1801529CF (_Microsoft--Diagnostics--CTracer--StartTracing_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_21d35567c0cb44e096e17912b14e7bd4_::operator() @ 0x1801517E0 (_lambda_21d35567c0cb44e096e17912b14e7bd4_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_21d35567c0cb44e096e17912b14e7bd4___::_ScopeExitFn__lambda_21d35567c0cb44e096e17912b14e7bd4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_21d35567c0cb44e096e17912b14e7bd4_::operator()();
  }
  return result;
}
