/*
 * XREFs of ??1?$ComPtr@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801602C0
 * Callers:
 *     _HostedApplicationExperienceManager::SubscribeToServices_::_1_::dtor$1 @ 0x1801126E1 (_HostedApplicationExperienceManager--SubscribeToServices_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::SubscribeToServices_::_1_::dtor$1 @ 0x180112939 (_ModalWindowExperienceManager--SubscribeToServices_--_1_--dtor$1.c)
 *     _FullscreenCXHExperienceManagerBase::SubscribeToServices_::_1_::dtor$0 @ 0x180112BE8 (_FullscreenCXHExperienceManagerBase--SubscribeToServices_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::SubscribeToServices_::_1_::dtor$1 @ 0x180112F86 (_ComponentUIPlugin--SubscribeToServices_--_1_--dtor$1.c)
 *     _CPenWorkspaceExperienceManager::RuntimeClassInitialize_::_1_::dtor$8 @ 0x18011335E (_CPenWorkspaceExperienceManager--RuntimeClassInitialize_--_1_--dtor$8.c)
 *     _CPenWorkspaceExperienceManager::RuntimeClassInitialize_::_1_::dtor$9 @ 0x18011336A (_CPenWorkspaceExperienceManager--RuntimeClassInitialize_--_1_--dtor$9.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_TouchpadGestureInputProvider_ITouchpadGestureInputProvider_ITouchpadGestureHandler_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x180113B88 (_Microsoft--WRL--Details--MakeAndInitialize_TouchpadGestureInputProvider_ITouchpadG_ea_180113B88.c)
 *     _CWRLImpWndProc_TouchpadGestureInputProvider_::s_WndProcBase_::_1_::dtor$0 @ 0x180113B94 (_CWRLImpWndProc_TouchpadGestureInputProvider_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>>(
        Microsoft::WRL::ComPtr<TouchpadGestureInputProvider> *this)
{
  TouchpadGestureInputProvider *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *)ptr);
    else
      Release();
  }
}
