/*
 * XREFs of ?OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026A9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800BAACC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z @ 0x18027EE08 (-SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z.c)
 */

HRESULT __fastcall CSoftLandingExperienceManager::OnViewUncloaked(
        CSoftLandingExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  HWND v3; // rbx
  HWND Window; // rax
  const char *v5; // r9
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *ptr; // rcx
  HRESULT v8; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( !TabletModeHelpers::IsTabletMode() )
  {
    v3 = ExperienceManagerUtils::WindowFromViewWrapper((Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > > > > > > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > > >,1,0>::IImmersiveRawInputKeyboardNotification::IUnknown::__vftable);
    Window = GetWindow((HWND)this->_pWnfSubscription_ShellReady, 3u);
    if ( !SetWindowPos(v3, Window, 0, 0, 0, 0, 0x641Bu) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x3E4u,
               "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v5);
    if ( ((unsigned __int8 (__fastcall *)(Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *, void *))this->_hostExperiencePriorityManipulator.ptr_->AddRef)(
           this->_hostExperiencePriorityManipulator.ptr_,
           &`DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
    {
      ptr = this->_hostExperiencePriorityManipulator.ptr_;
    }
    else
    {
      ptr = 0LL;
    }
    v8 = DesktopSingleViewShellExperiencePersonality::SetWindowOwner(
           (DesktopSingleViewShellExperiencePersonality *)ptr,
           (HWND__ *)this->_pWnfSubscription_ShellReady);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x3E7u,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v8);
  }
  return 0;
}
