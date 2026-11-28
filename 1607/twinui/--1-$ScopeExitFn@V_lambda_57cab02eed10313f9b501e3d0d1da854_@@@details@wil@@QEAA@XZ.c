/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_57cab02eed10313f9b501e3d0d1da854_@@@details@wil@@QEAA@XZ @ 0x180273CD0
 * Callers:
 *     _CApplicationManager::ApplyOperation_::_1_::dtor$2 @ 0x1801EF842 (_CApplicationManager--ApplyOperation_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_57cab02eed10313f9b501e3d0d1da854_>::~ScopeExitFn<_lambda_57cab02eed10313f9b501e3d0d1da854_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
}
