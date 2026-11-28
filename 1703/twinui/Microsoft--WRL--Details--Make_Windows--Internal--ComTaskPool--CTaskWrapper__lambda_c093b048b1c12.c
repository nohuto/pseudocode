/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c093b048b1c12e288728af00af624558_____lambda_c093b048b1c12e288728af00af624558___ @ 0x18008F1D8
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_c093b048b1c12e288728af00af624558___ @ 0x18008F1A4 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_c093b048b1c12e288728af00af624558___.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c093b048b1c12e288728af00af624558___::CTaskWrapper__lambda_c093b048b1c12e288728af00af624558_____lambda_c093b048b1c12e288728af00af624558___ @ 0x18008F30C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c093b048b1c12e288728af00af624558___--CTaskW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c093b048b1c12e288728af00af624558> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c093b048b1c12e288728af00af624558_____lambda_c093b048b1c12e288728af00af624558___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c093b048b1c12e288728af00af624558> > > *result,
        CSingleViewShellExperience::Launch::__l2::<lambda_c093b048b1c12e288728af00af624558> *arg1)
{
  CSingleViewShellExperience::Launch::__l2::<lambda_c093b048b1c12e288728af00af624558> *v3; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c093b048b1c12e288728af00af624558> > *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c093b048b1c12e288728af00af624558> > *v5; // rdi

  result->ptr_ = 0LL;
  v3 = (CSingleViewShellExperience::Launch::__l2::<lambda_c093b048b1c12e288728af00af624558> *)operator new(
                                                                                                0x168uLL,
                                                                                                &std::nothrow);
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c093b048b1c12e288728af00af624558___::CTaskWrapper__lambda_c093b048b1c12e288728af00af624558_____lambda_c093b048b1c12e288728af00af624558___(v3);
    v5 = v4;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
