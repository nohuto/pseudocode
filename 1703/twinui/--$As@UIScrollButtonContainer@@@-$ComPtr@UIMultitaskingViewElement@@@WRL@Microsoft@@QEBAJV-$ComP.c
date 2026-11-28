/*
 * XREFs of ??$As@UIScrollButtonContainer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainer@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032B414
 * Callers:
 *     ?UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ @ 0x1800D5FE0 (-UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainer>(
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IScrollButtonContainer> > p)
{
  IScrollButtonContainer *ptr; // rcx

  ptr = p.ptr_->ptr_;
  if ( p.ptr_->ptr_ )
  {
    p.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return ((__int64 (__fastcall *)(IMultitaskingViewElement *, GUID *, Microsoft::WRL::ComPtr<IScrollButtonContainer> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_f1a65999_aef4_4756_bc64_79adacbe9f8b,
           p.ptr_);
}
