/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_bfa67aca2005ffe78f0f6cc88c30f009_@@@details@wil@@QEAA@XZ @ 0x1802D3CE8
 * Callers:
 *     _LockTdlHelper::Initialize_::_1_::dtor$1 @ 0x1802D5931 (_LockTdlHelper--Initialize_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator() @ 0x1802D4494 (_lambda_bfa67aca2005ffe78f0f6cc88c30f009_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_bfa67aca2005ffe78f0f6cc88c30f009_>::~ScopeExitFn<_lambda_bfa67aca2005ffe78f0f6cc88c30f009_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator()();
  }
  return result;
}
