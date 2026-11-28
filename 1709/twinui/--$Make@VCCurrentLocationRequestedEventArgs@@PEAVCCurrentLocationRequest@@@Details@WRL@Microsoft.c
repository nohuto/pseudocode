/*
 * XREFs of ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z @ 0x180359290
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x18035C090 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CCurrentLocationRequestedEventArgs@@QEAA@PEAUICurrentLocationRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x18035A664 (--0CCurrentLocationRequestedEventArgs@@QEAA@PEAUICurrentLocationRequest@Provider@Pickers@Storage.c)
 */

Microsoft::WRL::ComPtr<CCurrentLocationRequestedEventArgs> *__fastcall Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(
        Microsoft::WRL::ComPtr<CCurrentLocationRequestedEventArgs> *result,
        Windows::Storage::Pickers::Provider::ICurrentLocationRequest **<args_0>)
{
  CCurrentLocationRequestedEventArgs *v4; // rax
  CCurrentLocationRequestedEventArgs *v5; // rax
  CCurrentLocationRequestedEventArgs *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CCurrentLocationRequestedEventArgs *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    CCurrentLocationRequestedEventArgs::CCurrentLocationRequestedEventArgs(v4, *<args_0>);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
