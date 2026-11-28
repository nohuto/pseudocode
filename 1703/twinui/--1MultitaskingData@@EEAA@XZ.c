/*
 * XREFs of ??1MultitaskingData@@EEAA@XZ @ 0x1800F14F4
 * Callers:
 *     ??_GMultitaskingData@@EEAAPEAXI@Z @ 0x1800F1360 (--_GMultitaskingData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076DC0 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ @ 0x18007764C (-InternalRelease@-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180079EB4 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F0F3C (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F19F8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@SwitchItemCollection@@UEAAXXZ @ 0x1800F23E0 (-Destroy@SwitchItemCollection@@UEAAXXZ.c)
 *     ?Destroy@VirtualDesktopItemCollection@@UEAAXXZ @ 0x1800F2BA0 (-Destroy@VirtualDesktopItemCollection@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingData::~MultitaskingData(MultitaskingData *this)
{
  SwitchItemCollection *ptr; // rcx
  void (*Destroy)(void); // rax
  VirtualDesktopItemCollection *v4; // rcx
  void (*v5)(void); // rax

  this->__vftable = (MultitaskingData_vtbl *)MultitaskingData::`vftable';
  ptr = (SwitchItemCollection *)this->_spSwitchItemCollection.ptr_;
  if ( ptr )
  {
    Destroy = (void (*)(void))ptr->Destroy;
    if ( (char *)Destroy == (char *)SwitchItemCollection::Destroy )
      SwitchItemCollection::Destroy(ptr);
    else
      Destroy();
  }
  v4 = (VirtualDesktopItemCollection *)this->_spVirtualDesktopItemCollection.ptr_;
  if ( v4 )
  {
    v5 = (void (*)(void))v4->Destroy;
    if ( (char *)v5 == (char *)VirtualDesktopItemCollection::Destroy )
      VirtualDesktopItemCollection::Destroy(v4);
    else
      v5();
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spIconLoader);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSnapServiceProvider);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSettingsCache);
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(&this->_spVirtualDesktopThumbnailWindowFilter);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&this->_spVirtualDesktopItemCollection);
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(&this->_spVirtualDesktopNotifications);
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::InternalRelease(&this->_spVirtualDesktopPinnedApps);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&this->_spVirtualDesktopManager);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&this->_spSwitchItemCollection);
  this->refcount_ = -1073741823;
}
