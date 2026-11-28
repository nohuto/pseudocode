/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc_____lambda_319e580b8c8fe99d3abe75e08ddebadc___ @ 0x180397BA4
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___ @ 0x180398290 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc_____lambda_319e580b8c8fe99d3abe75e08ddebadc___ @ 0x180397730 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_319e580b8c8fe99d3abe75e08ddebadc> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc_____lambda_319e580b8c8fe99d3abe75e08ddebadc___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_319e580b8c8fe99d3abe75e08ddebadc> > > *result,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_319e580b8c8fe99d3abe75e08ddebadc> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_319e580b8c8fe99d3abe75e08ddebadc> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_319e580b8c8fe99d3abe75e08ddebadc> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc_____lambda_319e580b8c8fe99d3abe75e08ddebadc___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
