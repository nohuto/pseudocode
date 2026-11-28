/*
 * XREFs of wil::details::ScopeExitFn__lambda_0e42259a11603f5e0ef7233107148b6a___::_ScopeExitFn__lambda_0e42259a11603f5e0ef7233107148b6a___ @ 0x1800F6090
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::IsEscalationRunning_::_1_::dtor$0 @ 0x1800F9B7E (_Microsoft--Diagnostics--CUtcApiManager--IsEscalationRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_0e42259a11603f5e0ef7233107148b6a_::operator() @ 0x1800F64AC (_lambda_0e42259a11603f5e0ef7233107148b6a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_0e42259a11603f5e0ef7233107148b6a___::_ScopeExitFn__lambda_0e42259a11603f5e0ef7233107148b6a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_0e42259a11603f5e0ef7233107148b6a_::operator()();
  }
  return result;
}
