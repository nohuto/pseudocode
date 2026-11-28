/*
 * XREFs of ??1?$ComPtr@VShellPositionerManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180161BD4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ShellPositionerManager_IUnknown__::_1_::dtor$1 @ 0x180114B74 (_Microsoft--WRL--Details--MakeAndInitialize_ShellPositionerManager_IUnknown__--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ShellPositionerManager>::~ComPtr<ShellPositionerManager>(
        Microsoft::WRL::ComPtr<ShellPositionerManager> *this)
{
  ShellPositionerManager *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification> *)ptr);
    else
      Release();
  }
}
