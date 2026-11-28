/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_452eb34ca6226ffe8f6eb263f05ba07f_@@@details@wil@@QEAA@XZ @ 0x1802D3C50
 * Callers:
 *     _LockTdlHelper::SavePinnedToLockAppsInTDL_::_1_::dtor$4 @ 0x1802D8199 (_LockTdlHelper--SavePinnedToLockAppsInTDL_--_1_--dtor$4.c)
 * Callees:
 *     _lambda_452eb34ca6226ffe8f6eb263f05ba07f_::operator() @ 0x1802D4428 (_lambda_452eb34ca6226ffe8f6eb263f05ba07f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_452eb34ca6226ffe8f6eb263f05ba07f_>::~ScopeExitFn<_lambda_452eb34ca6226ffe8f6eb263f05ba07f_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_452eb34ca6226ffe8f6eb263f05ba07f_::operator()();
  }
  return result;
}
