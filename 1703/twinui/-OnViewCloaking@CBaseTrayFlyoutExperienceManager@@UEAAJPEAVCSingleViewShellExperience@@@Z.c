/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18027BA40
 * Callers:
 *     <none>
 * Callees:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180016158 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800390FC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18027CC90 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewCloaking(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *__formal,
        unsigned __int64 a3)
{
  wil::ReportingKind v3; // edx
  int v5; // ebx
  const tagRECT *v6; // r9
  HRESULT v7; // eax
  const tagRECT *v9; // [rsp+20h] [rbp-28h]
  const tagRECT *v10; // [rsp+28h] [rbp-20h]
  const tagRECT *v11; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(_DWORD *)this->_showAnimation._id.Data4;
  v5 = 81;
  if ( v3 )
  {
    if ( --v3 )
    {
      if ( --v3 )
      {
        if ( v3 == Telemetry )
          v5 = 80;
      }
      else
      {
        v5 = 78;
      }
    }
    else
    {
      v5 = 79;
    }
  }
  else
  {
    v5 = 77;
  }
  wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService((bool)this, v3, a3);
  v7 = CExperienceManagerAnimationHelper::Begin(
         (CExperienceManagerAnimationHelper *)&this->_lightDismissHelper,
         (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->SingleViewShellExperienceEventHandler::__vftable,
         v5 | 0x20000000u,
         v6,
         v9,
         v10,
         v11,
         (const tagRECT *)&this->_hideAnimation.m_dummyWindowDWMListener);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x13Bu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v7);
  CBaseTrayFlyoutExperienceManager::SetBorderAccent((CBaseTrayFlyoutExperienceManager *)((char *)this - 48), 0);
  return 0LL;
}
