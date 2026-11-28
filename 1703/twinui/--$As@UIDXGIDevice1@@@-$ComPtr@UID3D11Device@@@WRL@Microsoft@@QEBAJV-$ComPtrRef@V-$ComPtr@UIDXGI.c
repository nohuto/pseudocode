/*
 * XREFs of ??$As@UIDXGIDevice1@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice1@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802787CC
 * Callers:
 *     ?InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z @ 0x180278FB8 (-InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x1803B11D0 (-InitDComp@CFilePickerController@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice1>(
        Microsoft::WRL::ComPtr<ID3D11Device> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDXGIDevice1> > p)
{
  IDXGIDevice1 *ptr; // rcx

  ptr = p.ptr_->ptr_;
  if ( p.ptr_->ptr_ )
  {
    p.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return ((__int64 (__fastcall *)(ID3D11Device *, GUID *, Microsoft::WRL::ComPtr<IDXGIDevice1> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_77db970f_6276_48ba_ba28_070143b4392c,
           p.ptr_);
}
