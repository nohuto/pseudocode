/*
 * XREFs of ??1CVirtualDesktopApplicationViewEventListener@@UEAA@XZ @ 0x18048C9A0
 * Callers:
 *     ??_ECVirtualDesktopApplicationViewEventListener@@UEAAPEAXI@Z @ 0x18048CA60 (--_ECVirtualDesktopApplicationViewEventListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopApplicationViewEventListener::~CVirtualDesktopApplicationViewEventListener(
        CVirtualDesktopApplicationViewEventListener *this)
{
  IVirtualDesktopLock *ptr; // rcx
  IVirtualDesktopPinnedAppsPrivate *v3; // rcx
  IVirtualDesktopWindowMoveManager *v4; // rcx
  IVirtualDesktopForegroundPolicy *v5; // rcx
  IVirtualDesktopSwitchAnimator *v6; // rcx
  IVirtualDesktopManagerPrivate *v7; // rcx

  ptr = this->_spLock.ptr_;
  if ( ptr )
  {
    this->_spLock.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->_spPinnedApps.ptr_;
  if ( v3 )
  {
    this->_spPinnedApps.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->_spWindowMoveManager.ptr_;
  if ( v4 )
  {
    this->_spWindowMoveManager.ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = this->_spForegroundPolicy.ptr_;
  if ( v5 )
  {
    this->_spForegroundPolicy.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->_spSwitchAnimator.ptr_;
  if ( v6 )
  {
    this->_spSwitchAnimator.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = this->_spDesktopManager.ptr_;
  if ( v7 )
  {
    this->_spDesktopManager.ptr_ = 0LL;
    v7->Release(v7);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
}
