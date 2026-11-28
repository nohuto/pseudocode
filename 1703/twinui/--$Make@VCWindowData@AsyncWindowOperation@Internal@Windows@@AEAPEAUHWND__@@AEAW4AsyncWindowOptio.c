/*
 * XREFs of ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@34@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@Internal@Windows@@AEAVWeakRef@12@@Z @ 0x1801BF5C4
 * Callers:
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1801C7140 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CWindowData@AsyncWindowOperation@Internal@Windows@@QEAA@PEAUHWND__@@W4AsyncWindowOptions@23@AEBVWeakRef@WRL@Microsoft@@@Z @ 0x1801C322C (--0CWindowData@AsyncWindowOperation@Internal@Windows@@QEAA@PEAUHWND__@@W4AsyncWindowOptions@23@A.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::AsyncWindowOperation::CWindowData> *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::AsyncWindowOperation::CWindowData,HWND__ * &,enum Windows::Internal::AsyncWindowOptions &,Microsoft::WRL::WeakRef &>(
        Microsoft::WRL::ComPtr<Windows::Internal::AsyncWindowOperation::CWindowData> *result,
        HWND__ **arg1,
        Windows::Internal::AsyncWindowOptions *arg2,
        Microsoft::WRL::WeakRef *arg3)
{
  Windows::Internal::AsyncWindowOperation::CWindowData *v8; // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v9; // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v10; // rdi

  result->ptr_ = 0LL;
  v8 = (Windows::Internal::AsyncWindowOperation::CWindowData *)operator new(0x60uLL, &std::nothrow);
  if ( v8 )
  {
    Windows::Internal::AsyncWindowOperation::CWindowData::CWindowData(v8, *arg1, *arg2, arg3);
    v10 = v9;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v10;
  }
  return result;
}
