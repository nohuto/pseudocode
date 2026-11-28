/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_106733dd60a1d38296c9ccdc22daabfe_@@@details@wil@@QEAA@XZ @ 0x1800AA924
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::ForceUpload_::_1_::dtor$0 @ 0x1800AC8A5 (_Microsoft--Diagnostics--CUtcApiManager--ForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_106733dd60a1d38296c9ccdc22daabfe_::operator() @ 0x1800AAB0C (_lambda_106733dd60a1d38296c9ccdc22daabfe_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_106733dd60a1d38296c9ccdc22daabfe_>::~ScopeExitFn<_lambda_106733dd60a1d38296c9ccdc22daabfe_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_106733dd60a1d38296c9ccdc22daabfe_::operator()();
  }
  return result;
}
