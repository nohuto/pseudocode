/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_3e1a9fe3cd0c06b6c08122d65916e818_@@@details@wil@@QEAA@XZ @ 0x1800AA964
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::IsScenarioActive_::_1_::dtor$0 @ 0x1800AD561 (_Microsoft--Diagnostics--CUtcApiManager--IsScenarioActive_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_3e1a9fe3cd0c06b6c08122d65916e818_::operator() @ 0x1800AAE38 (_lambda_3e1a9fe3cd0c06b6c08122d65916e818_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_3e1a9fe3cd0c06b6c08122d65916e818_>::~ScopeExitFn<_lambda_3e1a9fe3cd0c06b6c08122d65916e818_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_3e1a9fe3cd0c06b6c08122d65916e818_::operator()();
  }
  return result;
}
