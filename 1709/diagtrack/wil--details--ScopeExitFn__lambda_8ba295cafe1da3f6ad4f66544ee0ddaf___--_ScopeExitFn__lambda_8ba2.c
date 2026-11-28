/*
 * XREFs of wil::details::ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___::_ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___ @ 0x1800A21E0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_1_::dtor$0 @ 0x1800A84DA (_Microsoft--Diagnostics--UtcApiManager--IsTraceRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator() @ 0x1800A28E4 (_lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___::_ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()();
  }
  return result;
}
