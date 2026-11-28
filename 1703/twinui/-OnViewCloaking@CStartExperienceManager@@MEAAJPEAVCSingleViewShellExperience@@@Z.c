/*
 * XREFs of ?OnViewCloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018DE0
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180010844 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180016158 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800390FC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800A9B54 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CStartExperienceManager::OnViewCloaking(
        CStartExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT MonitorInformation; // eax
  wil::ReportingKind v5; // edx
  char v6; // cl
  unsigned __int64 v7; // r8
  int v8; // ebx
  const tagRECT *v9; // r9
  unsigned int v11; // edx
  const tagRECT *v12; // [rsp+20h] [rbp-58h]
  const tagRECT *v13; // [rsp+28h] [rbp-50h]
  const tagRECT *v14; // [rsp+30h] [rbp-48h]
  bool isRtl; // [rsp+40h] [rbp-38h] BYREF
  EDGEUI_TRAYSTUCKPLACE stuckPlace; // [rsp+44h] [rbp-34h] BYREF
  tagRECT rcPearl; // [rsp+48h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+58h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( this->_showAnimation._id.Data4[0] )
    return 0LL;
  MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                         (IServiceProvider *)this->_viewExperience._dispatcher.ptr_,
                         sender,
                         &rc,
                         &stuckPlace,
                         &isRtl,
                         &rcPearl,
                         0LL);
  if ( MonitorInformation < 0 )
  {
    v11 = 578;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v11,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      MonitorInformation);
    return 0LL;
  }
  v8 = 81;
  if ( sender->_fullScreen )
  {
    v8 = 82;
  }
  else
  {
    v6 = stuckPlace;
    if ( stuckPlace )
    {
      v6 = stuckPlace - 1;
      if ( stuckPlace == EUITSP_TOP )
      {
        v8 = 79;
      }
      else
      {
        v6 = stuckPlace - 2;
        if ( stuckPlace == EUITSP_RIGHT )
        {
          v8 = 78;
        }
        else if ( stuckPlace == EUITSP_BOTTOM )
        {
          v8 = 80;
        }
      }
    }
    else
    {
      v8 = 77;
    }
  }
  wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(v6, v5, v7);
  MonitorInformation = CExperienceManagerAnimationHelper::Begin(
                         (CExperienceManagerAnimationHelper *)&this->_viewExperience._aumidTest,
                         (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_exitTransitionToCortanaCompletedEvent.targetsPointerLock_.SRWLock_.Value,
                         v8 | 0x200000u,
                         v9,
                         v12,
                         v13,
                         v14,
                         &rc);
  if ( MonitorInformation < 0 )
  {
    v11 = 610;
    goto LABEL_17;
  }
  return 0LL;
}
