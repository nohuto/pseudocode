/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@wil@@QEAA@XZ @ 0x1800AA984
 * Callers:
 *     _Microsoft::Diagnostics::CUtcApiManager::IsEscalationRunning_::_1_::dtor$0 @ 0x1800AD3AD (_Microsoft--Diagnostics--CUtcApiManager--IsEscalationRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_67d86160fea58c273b3d5bbd729165bc_::operator() @ 0x1800AAF88 (_lambda_67d86160fea58c273b3d5bbd729165bc_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_67d86160fea58c273b3d5bbd729165bc_>::~ScopeExitFn<_lambda_67d86160fea58c273b3d5bbd729165bc_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_67d86160fea58c273b3d5bbd729165bc_::operator()();
  }
  return result;
}
