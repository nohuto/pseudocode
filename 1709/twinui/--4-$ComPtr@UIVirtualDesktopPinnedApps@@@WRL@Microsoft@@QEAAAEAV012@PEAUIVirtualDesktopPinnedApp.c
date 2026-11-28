/*
 * XREFs of ??4?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPinnedApps@@@Z @ 0x18006AF6C
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z @ 0x18008557C (-RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs.c)
 *     ?_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800BBD84 (-_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@.c)
 *     ?RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z @ 0x1802F6BC0 (-RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ @ 0x18006AF3C (-InternalRelease@-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps> *__fastcall Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::operator=(
        Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps> *this,
        IAppLayoutItem *other)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (IAppLayoutItem *)this->ptr_ != other )
  {
    v5.ptr_ = other;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = (IAppLayoutItem *)this->ptr_;
    this->ptr_ = (IVirtualDesktopPinnedApps *)other;
    Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps> *)&v5);
  }
  return this;
}
