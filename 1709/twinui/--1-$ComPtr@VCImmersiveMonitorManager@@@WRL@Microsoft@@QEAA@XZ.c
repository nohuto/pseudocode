/*
 * XREFs of ??1?$ComPtr@VCImmersiveMonitorManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180161274
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CImmersiveMonitorManager_IUnknown__::_1_::dtor$2 @ 0x180114A6C (_Microsoft--WRL--Details--MakeAndInitialize_CImmersiveMonitorManager_IUnknown__--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CImmersiveMonitorManager>::~ComPtr<CImmersiveMonitorManager>(
        Microsoft::WRL::ComPtr<CImmersiveMonitorManager> *this)
{
  CImmersiveMonitorManager *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release(ptr);
    else
      Release();
  }
}
