/*
 * XREFs of ??$As@UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025F338
 * Callers:
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180260A18 (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDCompositionDevice>::As<IDCompositionDesktopDevicePartner>(
        Microsoft::WRL::ComPtr<IDCompositionDevice> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner> > p)
{
  IDCompositionDesktopDevicePartner *ptr; // rcx

  ptr = p.ptr_->ptr_;
  if ( p.ptr_->ptr_ )
  {
    p.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return ((__int64 (__fastcall *)(IDCompositionDevice *, GUID *, Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0,
           p.ptr_);
}
