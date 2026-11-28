/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0b0cc3e43efad76dbbd6d59675857235_@@@details@wil@@QEAA@XZ @ 0x18012B344
 * Callers:
 *     _Microsoft::Diagnostics::CSnapTraceAction::Execute_::_1_::dtor$2 @ 0x18012B862 (_Microsoft--Diagnostics--CSnapTraceAction--Execute_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_0b0cc3e43efad76dbbd6d59675857235_::operator() @ 0x18012B364 (_lambda_0b0cc3e43efad76dbbd6d59675857235_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_0b0cc3e43efad76dbbd6d59675857235_>::~ScopeExitFn<_lambda_0b0cc3e43efad76dbbd6d59675857235_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_0b0cc3e43efad76dbbd6d59675857235_::operator()();
  }
  return result;
}
