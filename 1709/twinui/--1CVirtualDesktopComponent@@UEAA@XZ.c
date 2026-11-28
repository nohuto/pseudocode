/*
 * XREFs of ??1CVirtualDesktopComponent@@UEAA@XZ @ 0x180443C1C
 * Callers:
 *     ??_ECVirtualDesktopComponent@@UEAAPEAXI@Z @ 0x180443D9C (--_ECVirtualDesktopComponent@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180163D5C (--1CImmersiveShellComponent@@UEAA@XZ.c)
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
