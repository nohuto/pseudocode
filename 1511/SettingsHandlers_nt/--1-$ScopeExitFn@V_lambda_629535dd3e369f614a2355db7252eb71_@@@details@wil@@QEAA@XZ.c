/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_629535dd3e369f614a2355db7252eb71_@@@details@wil@@QEAA@XZ @ 0x180267884
 * Callers:
 *     _LockTdlHelper::SavePinnedToLockAppsInTDL_::_1_::dtor$4 @ 0x18026BD6F (_LockTdlHelper--SavePinnedToLockAppsInTDL_--_1_--dtor$4.c)
 * Callees:
 *     _lambda_629535dd3e369f614a2355db7252eb71_::operator() @ 0x1802680F8 (_lambda_629535dd3e369f614a2355db7252eb71_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_629535dd3e369f614a2355db7252eb71_>::~ScopeExitFn<_lambda_629535dd3e369f614a2355db7252eb71_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_629535dd3e369f614a2355db7252eb71_::operator()();
  }
  return result;
}
