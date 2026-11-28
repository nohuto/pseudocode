/*
 * XREFs of ?OnViewCloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180267720
 * Callers:
 *     <none>
 * Callees:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180016158 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800390FC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CJumpViewExperienceManager::OnViewCloaking(
        CJumpViewExperienceManager *this,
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

  v3 = *(_DWORD *)&this->_showAnimation._isAnimating;
  v5 = 92;
  if ( v3 )
  {
    if ( --v3 )
    {
      if ( --v3 )
      {
        if ( v3 == Telemetry )
          v5 = 91;
      }
      else
      {
        v5 = 89;
      }
    }
    else
    {
      v5 = 90;
    }
  }
  else
  {
    v5 = 88;
  }
  if ( this->_showAnimation._storyboardId == 3 )
  {
    wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService((bool)this, v3, a3);
    v7 = CExperienceManagerAnimationHelper::Begin(
           (CExperienceManagerAnimationHelper *)&this->m_windowMessageService,
           (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->m_shownEvent.addRemoveLock_.SRWLock_.Value,
           v5 | 0x200000u,
           v6,
           v9,
           v10,
           v11,
           (const tagRECT *)this->_showAnimation._id.Data4);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x243u,
        "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v7);
  }
  return 0LL;
}
