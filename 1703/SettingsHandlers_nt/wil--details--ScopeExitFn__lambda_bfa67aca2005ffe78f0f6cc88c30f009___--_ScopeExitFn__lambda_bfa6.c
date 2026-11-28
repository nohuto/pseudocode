/*
 * XREFs of wil::details::ScopeExitFn__lambda_bfa67aca2005ffe78f0f6cc88c30f009___::_ScopeExitFn__lambda_bfa67aca2005ffe78f0f6cc88c30f009___ @ 0x18027F558
 * Callers:
 *     _LockTdlHelper::Initialize_::_1_::dtor$1 @ 0x1802812BD (_LockTdlHelper--Initialize_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_bfa67aca2005ffe78f0f6cc88c30f009_::operator() @ 0x18027FE14 (_lambda_bfa67aca2005ffe78f0f6cc88c30f009_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_bfa67aca2005ffe78f0f6cc88c30f009___::_ScopeExitFn__lambda_bfa67aca2005ffe78f0f6cc88c30f009___(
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
