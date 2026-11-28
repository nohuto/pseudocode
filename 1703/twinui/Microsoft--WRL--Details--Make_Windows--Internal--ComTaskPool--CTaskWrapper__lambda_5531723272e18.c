/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa_____lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x18038DCDC
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x18038E998 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_5531723272e186a3bad0ce05c31ea7aa___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa_____lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x18038D3EC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5531723272e186a3bad0ce05c31ea7aa> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa_____lambda_5531723272e186a3bad0ce05c31ea7aa___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5531723272e186a3bad0ce05c31ea7aa> > > *result,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_5531723272e186a3bad0ce05c31ea7aa> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5531723272e186a3bad0ce05c31ea7aa> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5531723272e186a3bad0ce05c31ea7aa> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa_____lambda_5531723272e186a3bad0ce05c31ea7aa___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
