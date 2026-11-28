/*
 * XREFs of ?Hide@CStartExperienceManager@@UEAAJI@Z @ 0x1800419A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180010844 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800390FC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800A9B54 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartExperienceManager::Hide(
        CStartExperienceManager *this,
        wil::ReportingKind hideMethod,
        unsigned __int64 a3)
{
  CSingleViewShellExperience *v5; // rdx
  HRESULT MonitorInformation; // eax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v10; // eax
  CSingleViewShellExperience::HideOptions v11; // edx
  HRESULT v12; // eax
  bool isRtlIgnored; // [rsp+40h] [rbp-48h] BYREF
  EDGEUI_TRAYSTUCKPLACE stuckPlace; // [rsp+44h] [rbp-44h] BYREF
  tagRECT rcPearlIgnored; // [rsp+48h] [rbp-40h] BYREF
  tagRECT rcIgnored; // [rsp+58h] [rbp-30h] BYREF
  StartExperienceEvents::START_GLOBAL_ANIMATION_DATA animationData; // [rsp+68h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  if ( hideMethod && !LOBYTE(this->_mostRecentShowMethod) )
  {
    wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService(
      (bool)this,
      hideMethod,
      a3);
    MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                           *(IServiceProvider **)&this->_viewExperience._importanceOptions,
                           v5,
                           &rcIgnored,
                           &stuckPlace,
                           &isRtlIgnored,
                           &rcPearlIgnored,
                           0LL);
    if ( MonitorInformation < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x154u,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        MonitorInformation);
    animationData.transitionType = hideMethod;
    animationData.globalAnimationType = 1;
    animationData.trayStuckPlace = stuckPlace;
    *(_WORD *)animationData.padding = 0;
    RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, &animationData, 8u, 0LL);
  }
  if ( hideMethod != (TraceLogging|Telemetry|0x4) )
  {
    v7 = CSingleViewShellExperience::Hide(
           (CSingleViewShellExperience *)&this->m_launchResultEvent,
           (CSingleViewShellExperience::HideOptions)hideMethod);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x166u,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        v7);
    return v8;
  }
  v10 = this->m_immersiveShell.ptr_->__vftable[1].Release(this->m_immersiveShell.ptr_);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x161u,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v10);
  v12 = CSingleViewShellExperience::Hide((CSingleViewShellExperience *)&this->m_launchResultEvent, v11);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x162u,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v12);
    return v8;
  }
  return 0LL;
}
