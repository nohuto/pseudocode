/*
 * XREFs of wil::details::ScopeExitFn__lambda_c17530b37cfb7ee29a8476d917c42a21___::_ScopeExitFn__lambda_c17530b37cfb7ee29a8476d917c42a21___ @ 0x1800F6168
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::GetActiveTraceRuntime_::_1_::dtor$0 @ 0x1800F8FCA (_Microsoft--Diagnostics--CUtcApiManager--GetActiveTraceRuntime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c17530b37cfb7ee29a8476d917c42a21_::operator() @ 0x1800F695C (_lambda_c17530b37cfb7ee29a8476d917c42a21_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c17530b37cfb7ee29a8476d917c42a21___::_ScopeExitFn__lambda_c17530b37cfb7ee29a8476d917c42a21___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_c17530b37cfb7ee29a8476d917c42a21_::operator()();
  }
  return result;
}
