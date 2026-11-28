/*
 * XREFs of ??4?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopRegistryHelpers@@@Z @ 0x18006AE6C
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopPersistence@@V1@AEAPEAUIVirtualDesktopRegistryHelpers@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopRegistryHelpers@@@Z @ 0x18006A18C (--$MakeAndInitialize@VVirtualDesktopPersistence@@V1@AEAPEAUIVirtualDesktopRegistryHelpers@@@Deta.c)
 *     ?RuntimeClassInitialize@VirtualPinnedAppsHandler@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@@Z @ 0x18006A5E0 (-RuntimeClassInitialize@VirtualPinnedAppsHandler@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x18006AE3C (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> *__fastcall Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::operator=(
        Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> *this,
        IVirtualDesktopRegistryHelpers *other)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this->ptr_ != other )
  {
    if ( other )
      other->AddRef(other);
    v5.ptr_ = this->ptr_;
    this->ptr_ = other;
    Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(&v5);
  }
  return this;
}
