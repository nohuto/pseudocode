/*
 * XREFs of ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x180080680
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18004F6B0 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??0CHostExperienceManager@@QEAA@XZ @ 0x180082F54 (--0CHostExperienceManager@@QEAA@XZ.c)
 *     ??0CExpansionExperienceManager@@QEAA@XZ @ 0x1800833A0 (--0CExpansionExperienceManager@@QEAA@XZ.c)
 *     ??0CTestExperienceManager@@QEAA@XZ @ 0x180083728 (--0CTestExperienceManager@@QEAA@XZ.c)
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ @ 0x180083F90 (--0CPenWorkspaceExperienceManager@@QEAA@XZ.c)
 *     ??0CSoftLandingExperienceManager@@QEAA@XZ @ 0x18008460C (--0CSoftLandingExperienceManager@@QEAA@XZ.c)
 *     ??0CDevicePickerExperienceManager@@QEAA@XZ @ 0x1802442E4 (--0CDevicePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CSharePickerExperienceManager@@QEAA@XZ @ 0x18024B1FC (--0CSharePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CMiracastControllerExperienceManager@@QEAA@XZ @ 0x1802579E4 (--0CMiracastControllerExperienceManager@@QEAA@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x1802591A0 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSingleViewShellExperience::CSingleViewShellExperience(
        CSingleViewShellExperience *this,
        SingleViewShellExperienceEventHandler *eventHandler,
        CSingleViewShellExperience::Flags flags)
{
  signed __int32 v3; // eax

  this->_args.hstr_ = 0LL;
  this->_aumid.hstr_ = 0LL;
  this->_experience.hstr_ = 0LL;
  this->_viewWrapper.ptr_ = 0LL;
  this->_propertySet.ptr_ = 0LL;
  *(_QWORD *)&this->_viewState = 0LL;
  this->_desiredSize.Height = 0.0;
  *(_WORD *)&this->_fullScreen = 0;
  *(_QWORD *)&this->_pid = 0LL;
  *(_QWORD *)&this->_pendingViewAction = 0LL;
  this->_navLevelOverrideHelper.m_overriddenNavLevel = NavigationLevel_Closed;
  this->_navLevelOverrideHelper.m_lastSetNavLevel = NavigationLevel_Inactive;
  this->m_personality._Myptr = 0LL;
  this->_eventHandler = eventHandler;
  this->_weakRefParent.ptr_ = 0LL;
  this->_dispatcher.ptr_ = 0LL;
  this->_token.value = 0LL;
  this->_presentationReadyToken.value = 0LL;
  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext, 1u);
  this->_flags = flags;
  this->_reactivateCallingContext = v3 + 1;
  this->_showPriorityBoostCount = 0;
  this->_isPriorityBoostedForShow = 0;
  this->_launchPriorityBoostCount = 0;
  this->_isPriorityBoostedForLaunch = 0;
  this->_launchPriorityUnboostTimer.m_ptr = 0LL;
  this->_agileUnboost.ptr_ = 0LL;
  this->_importanceOptions = None;
  this->_aumidTest.hstr_ = 0LL;
  this->_tokenTest.value = 0LL;
  this->_isViewStateChanging = 0;
}
