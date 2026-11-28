/*
 * XREFs of ??1CVirtualDesktopComponent@@UEAA@XZ @ 0x18047D17C
 * Callers:
 *     ??_ECVirtualDesktopComponent@@UEAAPEAXI@Z @ 0x18047D2E0 (--_ECVirtualDesktopComponent@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800570D0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopComponent::~CVirtualDesktopComponent(CVirtualDesktopComponent *this)
{
  IVirtualDesktopAccessibilityInternal *ptr; // rcx
  IVirtualDesktopGestureHandler *v3; // rcx
  IVirtualDesktopPinnedAppsPrivate *v4; // rcx
  IVirtualDesktopTabletModePolicy *v5; // rcx
  IVirtualDesktopsApiInternal *v6; // rcx
  IVirtualDesktopWindowMoveManager *v7; // rcx
  IVirtualDesktopSwitchAnimator *v8; // rcx
  IVirtualDesktopManagerPrivate *v9; // rcx
  IVirtualDesktopForegroundPolicy *v10; // rcx
  IVirtualDesktopLock *v11; // rcx

  ptr = this->_spAccessibility.ptr_;
  if ( ptr )
  {
    this->_spAccessibility.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->_spGestureHandler.ptr_;
  if ( v3 )
  {
    this->_spGestureHandler.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->_spPinnedApps.ptr_;
  if ( v4 )
  {
    this->_spPinnedApps.ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = this->_spTabletModePolicy.ptr_;
  if ( v5 )
  {
    this->_spTabletModePolicy.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->_spVirtualDesktopApi.ptr_;
  if ( v6 )
  {
    this->_spVirtualDesktopApi.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = this->_spVirtualDesktopWindowMoveManager.ptr_;
  if ( v7 )
  {
    this->_spVirtualDesktopWindowMoveManager.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = this->_spVirtualDesktopSwitchAnimator.ptr_;
  if ( v8 )
  {
    this->_spVirtualDesktopSwitchAnimator.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = this->_spDesktopManager.ptr_;
  if ( v9 )
  {
    this->_spDesktopManager.ptr_ = 0LL;
    v9->Release(v9);
  }
  v10 = this->_spDesktopForegroundPolicy.ptr_;
  if ( v10 )
  {
    this->_spDesktopForegroundPolicy.ptr_ = 0LL;
    v10->Release(v10);
  }
  v11 = this->_spLock.ptr_;
  if ( v11 )
  {
    this->_spLock.ptr_ = 0LL;
    v11->Release(v11);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>,1,1>((Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil> > >,1,1> *)this);
}
