/*
 * XREFs of ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_N@Z @ 0x180375430
 * Callers:
 *     ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x180376B00 (-PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x1803754C0 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180375710 (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

void __fastcall CPenWorkspaceExperienceManager::HandleHideFromKeyboardHook(
        CPenWorkspaceExperienceManager *this,
        char a2)
{
  CPenWorkspaceExperienceManager *v2; // rbx
  int v3; // eax
  int v4; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = `anonymous namespace'::g_pwsExperienceManager;
  if ( *((_DWORD *)`anonymous namespace'::g_pwsExperienceManager + 139) )
  {
    v3 = CPenWorkspaceExperienceManager::HideRemember(`anonymous namespace'::g_pwsExperienceManager);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x211,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
    v4 = CPenWorkspaceExperienceManager::Hide(v2, 1);
    if ( v4 < 0 )
    {
      v5 = 530LL;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  else if ( a2 )
  {
    if ( *((_BYTE *)`anonymous namespace'::g_pwsExperienceManager + 576) )
    {
      v4 = CPenWorkspaceExperienceManager::Hide(`anonymous namespace'::g_pwsExperienceManager, 1);
      if ( v4 < 0 )
      {
        v5 = 538LL;
        goto LABEL_10;
      }
    }
  }
}
