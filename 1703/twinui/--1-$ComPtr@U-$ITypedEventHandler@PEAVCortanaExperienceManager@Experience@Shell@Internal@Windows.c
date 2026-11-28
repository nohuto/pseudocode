/*
 * XREFs of ??1?$ComPtr@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801893F4
 * Callers:
 *     _OOBEExperienceManager::SubscribeToServices_::_1_::dtor$0 @ 0x18013A9C3 (_OOBEExperienceManager--SubscribeToServices_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::SubscribeToServices_::_1_::dtor$1 @ 0x18013AA17 (_HostedApplicationExperienceManager--SubscribeToServices_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::SubscribeToServices_::_1_::dtor$0 @ 0x18013BF71 (_ComponentUIPlugin--SubscribeToServices_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::SubscribeToServices_::_1_::dtor$1 @ 0x18013F4CA (_ModalWindowExperienceManager--SubscribeToServices_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_TouchpadGestureInputProvider_ITouchpadGestureInputProvider_ITouchpadGestureHandler_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18013FF49 (_Microsoft--WRL--Details--MakeAndInitialize_TouchpadGestureInputProvider_ITouchpadGestureInputPr.c)
 *     _CWRLImpWndProc_TouchpadGestureInputProvider_::s_WndProcBase_::_1_::dtor$0 @ 0x18013FF61 (_CWRLImpWndProc_TouchpadGestureInputProvider_--s_WndProcBase_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::RuntimeClassInitialize_::_1_::dtor$8 @ 0x180140015 (_CPenWorkspaceExperienceManager--RuntimeClassInitialize_--_1_--dtor$8.c)
 *     _CPenWorkspaceExperienceManager::RuntimeClassInitialize_::_1_::dtor$9 @ 0x180140021 (_CPenWorkspaceExperienceManager--RuntimeClassInitialize_--_1_--dtor$9.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      Release();
  }
}
