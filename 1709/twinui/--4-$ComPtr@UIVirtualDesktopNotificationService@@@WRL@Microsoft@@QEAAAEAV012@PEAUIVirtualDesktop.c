/*
 * XREFs of ??4?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotificationService@@@Z @ 0x180021020
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z @ 0x18008557C (-RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs.c)
 *     ?_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800BBD84 (-_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@.c)
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Register @ 0x1800BC9D0 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Register.c)
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Register_0 @ 0x1802EFD00 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Register_0.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180020FF0 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> *__fastcall Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::operator=(
        Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> *this,
        IAppLayoutItem *other)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (IAppLayoutItem *)this->ptr_ != other )
  {
    v5.ptr_ = other;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = (IAppLayoutItem *)this->ptr_;
    this->ptr_ = (IVirtualDesktopNotificationService *)other;
    Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> *)&v5);
  }
  return this;
}
