/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@wil@@QEAA@XZ @ 0x18029A7D4
 * Callers:
 *     _CAppViewManager::WindowProvided_::_1_::dtor$1 @ 0x1802A0EAA (_CAppViewManager--WindowProvided_--_1_--dtor$1.c)
 *     _CAppViewManager::_WindowProvidedWorker_::_1_::dtor$0 @ 0x1802A3348 (_CAppViewManager--_WindowProvidedWorker_--_1_--dtor$0.c)
 * Callees:
 *     ?_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z @ 0x1802A1864 (-_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_f9b439206868c160a7c031178ea33529_>::~ScopeExitFn<_lambda_f9b439206868c160a7c031178ea33529_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return CAppViewManager::_ObliterateOperation(*(CAppViewManager **)a1, *(const struct _GUID **)(a1 + 8));
  }
  return result;
}
