/*
 * XREFs of ??$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AEAVWeakRef@12@@Z @ 0x18037AAEC
 * Callers:
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z @ 0x180384AEC (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4Ho.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CFileOpenPickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18037BE9C (--0CFileOpenPickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

Microsoft::WRL::ComPtr<CFileOpenPickerUIInternal> *__fastcall Microsoft::WRL::Details::Make<CFileOpenPickerUIInternal,Microsoft::WRL::WeakRef &>(
        Microsoft::WRL::ComPtr<CFileOpenPickerUIInternal> *result,
        Microsoft::WRL::WeakRef *arg1)
{
  CFileOpenPickerUIInternal *v4; // rbx
  CFileOpenPickerUIInternal *v5; // rax
  CFileOpenPickerUIInternal *v6; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+30h] [rbp+8h] BYREF

  result->ptr_ = 0LL;
  v4 = (CFileOpenPickerUIInternal *)operator new(0x110uLL, &std::nothrow);
  if ( v4 )
  {
    v8.ptr_ = (IAppLayoutItem *)arg1->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    CFileOpenPickerUIInternal::CFileOpenPickerUIInternal(v4, (Microsoft::WRL::WeakRef)&v8);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
