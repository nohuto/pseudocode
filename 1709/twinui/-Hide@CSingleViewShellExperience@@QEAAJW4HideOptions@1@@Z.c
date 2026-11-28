/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000D6D4
 * Callers:
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x180008F60 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180080770 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18024FCAC (-CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ @ 0x18025A6E0 (-OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x18000D610 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x18000D800 (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x18000D818 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ??1Hide@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18000DB88 (--1Hide@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Hide@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x18000DBB0 (-StartActivity@Hide@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007D7F4 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007D940 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x180083A0C (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x180260CDC (-Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::Hide(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::HideOptions options)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  unsigned int v4; // r14d
  HWND__ *hwnd; // r15
  CSingleViewShellExperience::ExperienceViewState viewState; // esi
  const wchar_t *StringRawBuffer; // rdi
  const wchar_t *v8; // rbx
  bool v9; // r8
  HRESULT v10; // edx
  CSingleViewShellExperience::ExperienceViewState v11; // ecx
  HRESULT v12; // ebx
  HRESULT v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  SingleViewExperienceTelemetry::Hide activity; // [rsp+50h] [rbp-168h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+0h]

  ptr = this->_viewWrapper.ptr_;
  v4 = 0;
  if ( ptr )
    hwnd = ExperienceManagerUtils::WindowFromViewWrapper(ptr);
  else
    hwnd = 0LL;
  viewState = this->_viewState;
  StringRawBuffer = WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v8 = WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "Hide",
    v9);
  activity.__vftable = (SingleViewExperienceTelemetry::Hide_vtbl *)SingleViewExperienceTelemetry::Hide::`vftable';
  SingleViewExperienceTelemetry::Hide::StartActivity(&activity, v8, StringRawBuffer, viewState, hwnd);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  v11 = this->_viewState;
  if ( v11 == Visible )
  {
    if ( this->_pendingViewAction != Telemetry )
    {
LABEL_5:
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v10);
      v12 = 0;
LABEL_6:
      v4 = v12;
      goto LABEL_7;
    }
LABEL_8:
    *(_QWORD *)&this->_pendingViewAction = 0LL;
    goto LABEL_5;
  }
  if ( v11 == NotVisible )
    goto LABEL_8;
  v14 = this->_eventHandler->OnViewCloaking(this->_eventHandler, this);
  v12 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3BCu,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v14);
    goto LABEL_6;
  }
  if ( this->_viewWrapper.ptr_ && this->_viewState == 2 )
  {
    this->_viewState = NotVisible;
    v15 = this->m_personality._Myptr->HideView(this->m_personality._Myptr);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x3CBu,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v15);
    v16 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(
            &this->_navLevelOverrideHelper,
            this->_viewWrapper.ptr_,
            NavigationLevel_Inactive);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x3CCu,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v16);
  }
  SingleViewExperienceTelemetry::Hide::Stop(&activity, this->_viewState);
  this->_eventHandler->OnViewHidden(this->_eventHandler, this);
LABEL_7:
  SingleViewExperienceTelemetry::Hide::~Hide(&activity);
  CSingleViewShellExperience::UnboostPriority(this, LaunchWithTile);
  CSingleViewShellExperience::UnboostDiskIo(this);
  return v4;
}
