/*
 * XREFs of ??4?$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopElementFactory@@@Z @ 0x1800E75CC
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@@Z @ 0x1800D530C (-RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultita.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180310FB0 (-RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory> *__fastcall Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory>::operator=(
        Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory> *this,
        IVirtualDesktopElementFactory *other)
{
  IVirtualDesktopElementFactory *ptr; // rcx

  if ( this->ptr_ != other )
  {
    if ( other )
      other->AddRef(other);
    ptr = this->ptr_;
    this->ptr_ = other;
    if ( ptr )
      ptr->Release(ptr);
  }
  return this;
}
