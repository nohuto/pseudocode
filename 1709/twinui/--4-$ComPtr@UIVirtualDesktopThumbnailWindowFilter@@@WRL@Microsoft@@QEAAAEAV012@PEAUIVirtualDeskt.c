/*
 * XREFs of ??4?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopThumbnailWindowFilter@@@Z @ 0x1800BB700
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@@Z @ 0x1800BBB64 (-RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationV.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopItemElementFactory@@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Z @ 0x1802F70BC (--$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x1803039FC (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB6C4 (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter> *__fastcall Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::operator=(
        Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter> *this,
        IAppLayoutItem *other)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (IAppLayoutItem *)this->ptr_ != other )
  {
    v5.ptr_ = other;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = (IAppLayoutItem *)this->ptr_;
    this->ptr_ = (IVirtualDesktopThumbnailWindowFilter *)other;
    Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter> *)&v5);
  }
  return this;
}
