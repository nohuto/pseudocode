/*
 * XREFs of ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018B90
 * Callers:
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180010A4C (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180016158 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800A9B54 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CStartExperienceManager::OnViewUncloaking(
        CStartExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT MonitorInformation; // eax
  const tagRECT *v5; // r9
  unsigned __int16 v6; // bx
  int v7; // r8d
  unsigned int v9; // edx
  const tagRECT *ExplicitScope; // [rsp+20h] [rbp-68h]
  const tagRECT *v11; // [rsp+28h] [rbp-60h]
  const tagRECT *v12; // [rsp+30h] [rbp-58h]
  bool isRtl; // [rsp+40h] [rbp-48h] BYREF
  EDGEUI_TRAYSTUCKPLACE stuckPlace; // [rsp+44h] [rbp-44h] BYREF
  tagRECT rcPearl; // [rsp+48h] [rbp-40h] BYREF
  StartExperienceEvents::START_GLOBAL_ANIMATION_DATA animationData; // [rsp+58h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                         (IServiceProvider *)this->_viewExperience._dispatcher.ptr_,
                         sender,
                         &rc,
                         &stuckPlace,
                         &isRtl,
                         &rcPearl,
                         0LL);
  v6 = stuckPlace;
  if ( MonitorInformation < 0 )
  {
    v9 = 685;
LABEL_16:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      MonitorInformation);
    goto LABEL_9;
  }
  v7 = 81;
  if ( sender->_fullScreen )
  {
    v7 = 82;
  }
  else if ( stuckPlace )
  {
    switch ( stuckPlace )
    {
      case EUITSP_TOP:
        v7 = 80;
        break;
      case EUITSP_RIGHT:
        v7 = 77;
        break;
      case EUITSP_BOTTOM:
        v7 = 79;
        break;
    }
  }
  else
  {
    v7 = 78;
  }
  MonitorInformation = CExperienceManagerAnimationHelper::Begin(
                         (CExperienceManagerAnimationHelper *)&this->_viewExperience._launchPriorityBoostCount,
                         (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_exitTransitionToCortanaCompletedEvent.targetsPointerLock_.SRWLock_.Value,
                         v7 | 0x200000u,
                         v5,
                         ExplicitScope,
                         v11,
                         v12,
                         &rc);
  if ( MonitorInformation < 0 )
  {
    v9 = 715;
    goto LABEL_16;
  }
LABEL_9:
  animationData.transitionType = (unsigned __int16)this->m_messageService.ptr_;
  animationData.globalAnimationType = 0;
  animationData.trayStuckPlace = v6;
  *(_WORD *)animationData.padding = 0;
  RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, &animationData, 8u, 0LL);
  return 0LL;
}
