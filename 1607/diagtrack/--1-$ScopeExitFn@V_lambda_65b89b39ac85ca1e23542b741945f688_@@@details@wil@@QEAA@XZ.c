/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_65b89b39ac85ca1e23542b741945f688_@@@details@wil@@QEAA@XZ @ 0x1800CA96C
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x1800CB756 (_Microsoft--Diagnostics--CEscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_65b89b39ac85ca1e23542b741945f688_::operator() @ 0x1800CA9D8 (_lambda_65b89b39ac85ca1e23542b741945f688_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_65b89b39ac85ca1e23542b741945f688_>::~ScopeExitFn<_lambda_65b89b39ac85ca1e23542b741945f688_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_65b89b39ac85ca1e23542b741945f688_::operator()();
  }
  return result;
}
