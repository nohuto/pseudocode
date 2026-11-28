/*
 * XREFs of ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z @ 0x1800168E4
 * Callers:
 *     ?Dismiss@CJumpViewExperienceManager@@UEAAJXZ @ 0x1800168A0 (-Dismiss@CJumpViewExperienceManager@@UEAAJXZ.c)
 *     ?ActiveZBandChangedForMonitor@CJumpViewExperienceManager@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800460D0 (-ActiveZBandChangedForMonitor@CJumpViewExperienceManager@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_C.c)
 *     ?DisplaySettingsChange@CJumpViewExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180266880 (-DisplaySettingsChange@CJumpViewExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONIT.c)
 *     ?OnEventQueued@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180267540 (-OnEventQueued@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@P.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180010844 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CJumpViewExperienceManager::DismissImpl(
        CJumpViewExperienceManager *this,
        CSingleViewShellExperience::HideOptions focusCurrent)
{
  char v2; // si
  HRESULT v5; // eax
  unsigned int v6; // edi
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = focusCurrent;
  if ( this->m_viewExperience._viewState != 2 )
    return 0LL;
  if ( !this->m_viewExperience._viewWrapper.ptr_
    || (v5 = CSingleViewShellExperience::Hide(&this->m_viewExperience, focusCurrent), v6 = v5, v5 >= 0) )
  {
    if ( v2 )
    {
      v7 = this->m_realmActivationHistory.ptr_->SetActiveApp(this->m_realmActivationHistory.ptr_, IAR_CURRENT);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x168u,
          "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
          v7);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x162u,
    "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    v5);
  return v6;
}
