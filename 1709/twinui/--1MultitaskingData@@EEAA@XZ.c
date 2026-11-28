/*
 * XREFs of ??1MultitaskingData@@EEAA@XZ @ 0x1800BBC50
 * Callers:
 *     ??_GMultitaskingData@@EEAAPEAXI@Z @ 0x1800BBA30 (--_GMultitaskingData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180020FF0 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ @ 0x18006AF3C (-InternalRelease@-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180071DEC (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB6C4 (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBFD8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@VirtualDesktopItemCollection@@UEAAXXZ @ 0x1800BC290 (-Destroy@VirtualDesktopItemCollection@@UEAAXXZ.c)
 *     ?Destroy@SwitchItemCollection@@UEAAXXZ @ 0x1800D39D0 (-Destroy@SwitchItemCollection@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
