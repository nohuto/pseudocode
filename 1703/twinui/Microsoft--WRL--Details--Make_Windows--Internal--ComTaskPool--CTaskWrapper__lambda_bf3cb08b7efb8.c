/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef_____lambda_bf3cb08b7efb8776891318e15e10cbef___ @ 0x18037A988
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_bf3cb08b7efb8776891318e15e10cbef___ @ 0x18037B5EC (Windows--Internal--ComTaskPool--WrapWithTask__lambda_bf3cb08b7efb8776891318e15e10cbef___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef___::CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef_____lambda_bf3cb08b7efb8776891318e15e10cbef___ @ 0x18037A6A4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bf3cb08b7efb8776891318e15e10cbef> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef_____lambda_bf3cb08b7efb8776891318e15e10cbef___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bf3cb08b7efb8776891318e15e10cbef> > > *result,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_bf3cb08b7efb8776891318e15e10cbef> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bf3cb08b7efb8776891318e15e10cbef> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bf3cb08b7efb8776891318e15e10cbef> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef___::CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef_____lambda_bf3cb08b7efb8776891318e15e10cbef___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
