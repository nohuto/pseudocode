/*
 * XREFs of wil::details::ScopeExitFn__lambda_452eb34ca6226ffe8f6eb263f05ba07f___::_ScopeExitFn__lambda_452eb34ca6226ffe8f6eb263f05ba07f___ @ 0x18027F4CC
 * Callers:
 *     _LockTdlHelper::SavePinnedToLockAppsInTDL_::_1_::dtor$4 @ 0x180283C76 (_LockTdlHelper--SavePinnedToLockAppsInTDL_--_1_--dtor$4.c)
 * Callees:
 *     _lambda_452eb34ca6226ffe8f6eb263f05ba07f_::operator() @ 0x18027FDB0 (_lambda_452eb34ca6226ffe8f6eb263f05ba07f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_452eb34ca6226ffe8f6eb263f05ba07f___::_ScopeExitFn__lambda_452eb34ca6226ffe8f6eb263f05ba07f___(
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
