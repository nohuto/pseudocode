/*
 * XREFs of ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180377A88
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180375D40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18037788C (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x180375870 (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1803772E8 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowExperienceView(CPenWorkspaceExperienceManager *this)
{
  CPenWorkspaceExperienceManager *v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  `anonymous namespace'::g_keyboardHook = SetWindowsHookExW(
                                            13,
                                            (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelHook,
                                            0LL,
                                            0);
  `anonymous namespace'::g_mouseHook = SetWindowsHookExW(
                                         14,
                                         (HOOKPROC)CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook,
                                         0LL,
                                         0);
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v3 = CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v2, 1u);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2CC,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
  }
  return CSingleViewShellExperience::Show((__int64)this + 120, 0LL);
}
