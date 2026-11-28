/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f01ab1ea8cec7c13ca1810cd19dc0cbc_@@@details@wil@@QEAA@XZ @ 0x180373CF4
 * Callers:
 *     _CPenWorkspaceExperienceManager::Hide_::_1_::dtor$0 @ 0x1803756C2 (_CPenWorkspaceExperienceManager--Hide_--_1_--dtor$0.c)
 * Callees:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180374D34 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

int __fastcall wil::details::ScopeExitFn<_lambda_f01ab1ea8cec7c13ca1810cd19dc0cbc_>::~ScopeExitFn<_lambda_f01ab1ea8cec7c13ca1810cd19dc0cbc_>(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CPenWorkspaceExperienceManager::DestroyExperienceView(*(CPenWorkspaceExperienceManager **)a1);
  }
  return result;
}
