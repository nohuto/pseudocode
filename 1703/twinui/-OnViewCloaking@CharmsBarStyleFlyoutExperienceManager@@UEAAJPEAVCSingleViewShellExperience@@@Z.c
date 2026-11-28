/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18027BAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180016158 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800390FC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18027CC90 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::OnViewCloaking(
        CharmsBarStyleFlyoutExperienceManager *this,
        CSingleViewShellExperience *__formal,
        unsigned __int64 a3)
{
  const tagRECT *v4; // r9
  HRESULT v5; // eax
  const tagRECT *v7; // [rsp+20h] [rbp-28h]
  const tagRECT *v8; // [rsp+28h] [rbp-20h]
  const tagRECT *v9; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)__formal,
    a3);
  v5 = CExperienceManagerAnimationHelper::Begin(
         (CExperienceManagerAnimationHelper *)&this->_lightDismissHelper,
         (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->CBaseTrayFlyoutExperienceManager::SingleViewShellExperienceEventHandler::__vftable,
         0x2000002Au,
         v4,
         v7,
         v8,
         v9,
         (const tagRECT *)&this->_hideAnimation.m_dummyWindowDWMListener);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x3DAu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v5);
  CBaseTrayFlyoutExperienceManager::SetBorderAccent((CharmsBarStyleFlyoutExperienceManager *)((char *)this - 48), 0);
  return 0LL;
}
