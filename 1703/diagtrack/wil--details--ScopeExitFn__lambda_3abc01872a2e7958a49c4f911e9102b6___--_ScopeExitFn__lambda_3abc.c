/*
 * XREFs of wil::details::ScopeExitFn__lambda_3abc01872a2e7958a49c4f911e9102b6___::_ScopeExitFn__lambda_3abc01872a2e7958a49c4f911e9102b6___ @ 0x1800F60C0
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::IsScenarioActive_::_1_::dtor$0 @ 0x1800F9D16 (_Microsoft--Diagnostics--CUtcApiManager--IsScenarioActive_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_3abc01872a2e7958a49c4f911e9102b6_::operator() @ 0x1800F65B0 (_lambda_3abc01872a2e7958a49c4f911e9102b6_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_3abc01872a2e7958a49c4f911e9102b6___::_ScopeExitFn__lambda_3abc01872a2e7958a49c4f911e9102b6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_3abc01872a2e7958a49c4f911e9102b6_::operator()();
  }
  return result;
}
