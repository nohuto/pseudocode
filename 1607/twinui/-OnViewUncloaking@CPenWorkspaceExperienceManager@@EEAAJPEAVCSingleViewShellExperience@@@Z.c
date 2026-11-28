/*
 * XREFs of ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180376AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180042474 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PlayShowAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180376D98 (-PlayShowAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x18037765C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewUncloaking(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CPenWorkspaceExperienceManager *v2; // rdi
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CPenWorkspaceExperienceManager *)((char *)this - 96);
  CPenWorkspaceExperienceManager::SetZBand((CPenWorkspaceExperienceManager *)((char *)this - 96));
  CPenWorkspaceExperienceManager::SetBorderAccent(v2, *((_DWORD *)this + 106));
  v4 = CPenWorkspaceExperienceManager::PlayShowAnimation(v2);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3CB,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  return 0LL;
}
