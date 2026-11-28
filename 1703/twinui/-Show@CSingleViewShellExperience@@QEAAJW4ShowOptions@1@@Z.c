/*
 * XREFs of ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004769C
 * Callers:
 *     ?Show@CStartExperienceManager@@UEAAJEEI@Z @ 0x180018F80 (-Show@CStartExperienceManager@@UEAAJEEI@Z.c)
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800F9C34 (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025F150 (-OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x1802643F0 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180265210 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802678F0 (-OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x180267EA0 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18026B544 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x18026DE78 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180275204 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18027CF08 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 *     ?ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x1802A1410 (-ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1800110D0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?OnViewShowing@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018F70 (-OnViewShowing@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1800473D0 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z @ 0x18004812C (-StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Show@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x18008F254 (--$Start@PEBGPEBGIAEBQEAUHWND__@@@Show@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0$$QEAIAE.c)
 *     ?Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x18008FC3C (-Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ??1Show@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18008FCEC (--1Show@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::Show(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::ShowOptions options)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  HRESULT (__fastcall *OnViewShowing)(SingleViewShellExperienceEventHandler *, CSingleViewShellExperience *); // rax
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  CSingleViewShellExperience *v11; // rcx
  unsigned int v12; // edx
  HWND__ *hwnd; // [rsp+38h] [rbp-D0h] BYREF
  HWND__ *v14; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *StringRawBuffer; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t *v16[2]; // [rsp+50h] [rbp-B8h] BYREF
  SingleViewExperienceTelemetry::Show activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v16[1] = (wchar_t *)-2LL;
  ptr = this->_viewWrapper.ptr_;
  if ( ptr )
    v14 = ExperienceManagerUtils::WindowFromViewWrapper(ptr);
  else
    v14 = 0LL;
  LODWORD(hwnd) = this->_viewState;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  v16[0] = (wchar_t *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  SingleViewExperienceTelemetry::Show::Start<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
    (SingleViewExperienceTelemetry::Show *)&activity.m_callbackHolder,
    (const wchar_t **)v16,
    (const wchar_t **)&StringRawBuffer,
    (unsigned int *)&hwnd,
    &v14);
  if ( this->_viewState != NotVisible )
  {
    if ( this->_viewState == 2 )
      goto LABEL_8;
    CSingleViewShellExperience::StashPendingShow(this, options);
    if ( this->_viewWrapper.ptr_ )
      goto LABEL_8;
    v9 = CSingleViewShellExperience::Launch(v11);
    v8 = v9;
    if ( v9 >= 0 )
      goto LABEL_8;
    v12 = 744;
    goto LABEL_17;
  }
  eventHandler = this->_eventHandler;
  OnViewShowing = eventHandler->OnViewShowing;
  if ( (char *)OnViewShowing == (char *)CStartExperienceManager::OnViewShowing )
    v7 = CStartExperienceManager::OnViewShowing((CStartExperienceManager *)eventHandler, this);
  else
    v7 = OnViewShowing(eventHandler, this);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = CSingleViewShellExperience::ShowViewAsync(this, options);
    v8 = v9;
    if ( v9 >= 0 )
    {
LABEL_8:
      SingleViewExperienceTelemetry::Show::Stop(
        (SingleViewExperienceTelemetry::Show *)&activity.m_callbackHolder,
        this->_viewState);
      v8 = 0;
      goto LABEL_9;
    }
    v12 = 726;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v9);
  }
LABEL_9:
  SingleViewExperienceTelemetry::Show::~Show((SingleViewExperienceTelemetry::Show *)&activity.m_callbackHolder);
  return v8;
}
