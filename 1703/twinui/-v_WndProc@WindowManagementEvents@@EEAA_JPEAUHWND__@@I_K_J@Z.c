/*
 * XREFs of ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800671E0
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180066F70 (-s_WndProcBase@-$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180067250 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x180499AE0 (-OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOU.c)
 */

__int64 __fastcall WindowManagementEvents::v_WndProc(
        WindowManagementEvents *this,
        HWND window,
        UINT message,
        WPARAM wparam,
        _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *lparam)
{
  IUnknown *ptr; // rdx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<IWindowManagementEvents,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *v8; // rcx

  if ( !WindowManagementEvents::s_foregroundControl.ptr_ )
    return DefWindowProcW(window, message, wparam, (LPARAM)lparam);
  if ( message != 833 )
  {
    if ( message == 834 )
    {
      WindowManagementEvents::OnShellWindowManagementNotify((WindowManagementEvents *)((char *)this - 88), lparam);
      return 0LL;
    }
    if ( message == 835 )
    {
      ptr = this->_spunkSite.ptr_;
      if ( ptr )
        WindowManagementEvents::s_foregroundControl.ptr_->RegisterForWindowArrangementCallout(
          WindowManagementEvents::s_foregroundControl.ptr_,
          (HWND__ *)ptr,
          1);
      v8 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<IWindowManagementEvents,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<IWindowManagementEvents,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<IWindowManagementEvents,Microsoft::WRL::Details::Nil> >,1,0>::IInitializeTrustedComponentForegroundControl::IUnknown::__vftable;
      if ( v8 )
        (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<IWindowManagementEvents,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *))v8->QueryInterface
         + 3))(v8);
      return 0LL;
    }
    return DefWindowProcW(window, message, wparam, (LPARAM)lparam);
  }
  return WindowManagementEvents::OnShellWindowManagementCallout(
           (WindowManagementEvents *)((char *)this - 88),
           (_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const)lparam);
}
