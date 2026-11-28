/*
 * XREFs of ??1DialogManager@@UEAA@XZ @ 0x18022F8C4
 * Callers:
 *     ??_EDialogManager@@UEAAPEAXI@Z @ 0x18022F950 (--_EDialogManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801CC8D8 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

void __fastcall DialogManager::~DialogManager(DialogManager *this)
{
  IPrivilegedForegroundOperations *ptr; // rcx
  IPrivilegedWindowOwnershipOperations *v3; // rcx
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow *v4; // rcx

  ptr = this->m_privilegedForegroundOperations.ptr_;
  if ( ptr )
  {
    this->m_privilegedForegroundOperations.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->m_privilegedWindowOwnershipOperations.ptr_;
  if ( v3 )
  {
    this->m_privilegedWindowOwnershipOperations.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->m_experienceManagerRegistrar.ptr_;
  if ( v4 )
  {
    this->m_experienceManagerRegistrar.ptr_ = 0LL;
    v4->Release(v4);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>((Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification> *)this);
}
