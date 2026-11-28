/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_61427339267475e2ac91f989d105af81_@@@details@wil@@QEAA@XZ @ 0x180267864
 * Callers:
 *     _LockTdlHelper::Initialize_::_1_::dtor$1 @ 0x180269567 (_LockTdlHelper--Initialize_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_61427339267475e2ac91f989d105af81_::operator() @ 0x180267F00 (_lambda_61427339267475e2ac91f989d105af81_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_61427339267475e2ac91f989d105af81_>::~ScopeExitFn<_lambda_61427339267475e2ac91f989d105af81_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_61427339267475e2ac91f989d105af81_::operator()();
  }
  return result;
}
