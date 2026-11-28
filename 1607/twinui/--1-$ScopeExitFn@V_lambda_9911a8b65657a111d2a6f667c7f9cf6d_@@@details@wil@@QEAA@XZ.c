/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_9911a8b65657a111d2a6f667c7f9cf6d_@@@details@wil@@QEAA@XZ @ 0x180275CC8
 * Callers:
 *     _CPenWorkspaceExperienceManager::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1801FA670 (_CPenWorkspaceExperienceManager--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180374890 (-Close@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 */

int __fastcall wil::details::ScopeExitFn<_lambda_9911a8b65657a111d2a6f667c7f9cf6d_>::~ScopeExitFn<_lambda_9911a8b65657a111d2a6f667c7f9cf6d_>(
        _BYTE *a1)
{
  int result; // eax

  if ( a1[8] )
  {
    a1[8] = 0;
    return CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)(*(_QWORD *)a1 + 40LL));
  }
  return result;
}
