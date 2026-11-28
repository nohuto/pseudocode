/*
 * XREFs of ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180374D34
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_f01ab1ea8cec7c13ca1810cd19dc0cbc_@@@details@wil@@QEAA@XZ @ 0x180373CF4 (--1-$ScopeExitFn@V_lambda_f01ab1ea8cec7c13ca1810cd19dc0cbc_@@@details@wil@@QEAA@XZ.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x1803754C0 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180375D40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1801128A4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x180375870 (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1803772E8 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?ReturnFocus@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377458 (-ReturnFocus@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377FC0 (-UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::DestroyExperienceView(CPenWorkspaceExperienceManager *this)
{
  CPenWorkspaceExperienceManager *v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(this);
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v3 = CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v2, 0);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BD,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
  }
  *((_DWORD *)this + 143) = 3;
  CPenWorkspaceExperienceManager::ReturnFocus(this);
  CSingleViewShellExperience::DestroyView((CPenWorkspaceExperienceManager *)((char *)this + 120));
  return 0LL;
}
