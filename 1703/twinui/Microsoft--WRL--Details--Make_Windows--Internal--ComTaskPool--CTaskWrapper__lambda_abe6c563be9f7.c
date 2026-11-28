/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1804453CC
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x180445754 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1804450E4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > > *result,
        CSplashScreenEvents::NotifySplashScreenDismissed::__l5::<lambda_abe6c563be9f7426e2946c57f8c07dd4> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___(
      v4,
      &arg1->spThis);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
