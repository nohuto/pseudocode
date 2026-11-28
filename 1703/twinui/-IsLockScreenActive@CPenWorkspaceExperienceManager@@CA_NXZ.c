/*
 * XREFs of ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x180271FC0
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180017500 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180270FF0 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180274FC0 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180275204 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18027556C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A1248 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall CPenWorkspaceExperienceManager::IsLockScreenActive()
{
  void *retaddr; // [rsp+28h] [rbp+0h]
  int lockedParameter; // [rsp+30h] [rbp+8h] BYREF

  lockedParameter = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &lockedParameter, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x347u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp");
    __debugbreak();
  }
  return lockedParameter != 0;
}
