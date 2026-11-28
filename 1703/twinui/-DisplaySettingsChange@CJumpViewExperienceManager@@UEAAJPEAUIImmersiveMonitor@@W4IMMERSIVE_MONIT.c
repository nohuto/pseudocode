/*
 * XREFs of ?DisplaySettingsChange@CJumpViewExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180266880
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z @ 0x1800168E4 (-DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CJumpViewExperienceManager::DisplaySettingsChange(
        CJumpViewExperienceManager *this,
        IImmersiveMonitor *__formal,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (changeFlags & 0x11) != 0 )
  {
    LOBYTE(__formal) = 1;
    v3 = CJumpViewExperienceManager::DismissImpl(
           (CJumpViewExperienceManager *)((char *)this - 16),
           (CSingleViewShellExperience::HideOptions)__formal);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x18Du,
        "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v3);
  }
  return 0LL;
}
