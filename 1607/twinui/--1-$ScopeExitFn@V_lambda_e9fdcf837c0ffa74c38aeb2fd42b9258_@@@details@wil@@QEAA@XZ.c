/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e9fdcf837c0ffa74c38aeb2fd42b9258_@@@details@wil@@QEAA@XZ @ 0x180275C54
 * Callers:
 *     _CStartExperienceManager::PlayTransitionToCortana_::_1_::dtor$0 @ 0x1801F58C2 (_CStartExperienceManager--PlayTransitionToCortana_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_e9fdcf837c0ffa74c38aeb2fd42b9258_>::~ScopeExitFn<_lambda_e9fdcf837c0ffa74c38aeb2fd42b9258_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return EnableWindow(**(HWND **)a1, 1);
  }
  return result;
}
