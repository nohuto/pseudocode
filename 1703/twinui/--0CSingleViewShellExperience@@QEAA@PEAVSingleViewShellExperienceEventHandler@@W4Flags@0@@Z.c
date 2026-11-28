/*
 * XREFs of ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x180047310
 * Callers:
 *     ??0CSoftLandingExperienceManager@@QEAA@XZ @ 0x18003D924 (--0CSoftLandingExperienceManager@@QEAA@XZ.c)
 *     ??0CStartExperienceManager@@QEAA@XZ @ 0x180041E1C (--0CStartExperienceManager@@QEAA@XZ.c)
 *     ??0CHostExperienceManager@@QEAA@XZ @ 0x180044D88 (--0CHostExperienceManager@@QEAA@XZ.c)
 *     ??0CJumpViewExperienceManager@@QEAA@XZ @ 0x180046244 (--0CJumpViewExperienceManager@@QEAA@XZ.c)
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18004DF54 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??0CTestExperienceManager@@QEAA@XZ @ 0x18009A4B0 (--0CTestExperienceManager@@QEAA@XZ.c)
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ @ 0x18009ACBC (--0CPenWorkspaceExperienceManager@@QEAA@XZ.c)
 *     ??0CExpansionExperienceManager@@QEAA@XZ @ 0x18009B8E8 (--0CExpansionExperienceManager@@QEAA@XZ.c)
 *     ??0CDevicePickerExperienceManager@@QEAA@XZ @ 0x180263C38 (--0CDevicePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CSharePickerExperienceManager@@QEAA@XZ @ 0x18026BD94 (--0CSharePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x18027A058 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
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
  this->_viewState = Visible;
  *(_WORD *)&this->_fullScreen = 0;
  *(_QWORD *)&this->_pid = 0LL;
  *(_QWORD *)&this->_pendingViewAction = 0LL;
  this->_desiredSize = (Windows::Foundation::Size)_mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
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
