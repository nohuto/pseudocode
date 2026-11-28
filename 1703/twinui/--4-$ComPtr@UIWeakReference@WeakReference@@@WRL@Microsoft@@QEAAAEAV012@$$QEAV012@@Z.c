/*
 * XREFs of ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180321384
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@@Z @ 0x1800D841C (-RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultita.c)
 *     ?BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z @ 0x180321470 (-BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F5380 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<WeakReference::IWeakReference> *__fastcall Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(
        Microsoft::WRL::ComPtr<WeakReference::IWeakReference> *this,
        Microsoft::WRL::ComPtr<WeakReference::IWeakReference> *other)
{
  WeakReference::IWeakReference *ptr; // rcx
  WeakReference::IWeakReference *v4; // rax
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference> v6; // [rsp+30h] [rbp+8h] BYREF

  ptr = 0LL;
  if ( &v6 != other )
  {
    ptr = other->ptr_;
    other->ptr_ = 0LL;
  }
  v4 = this->ptr_;
  this->ptr_ = ptr;
  v6.ptr_ = v4;
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(&v6);
  return this;
}
