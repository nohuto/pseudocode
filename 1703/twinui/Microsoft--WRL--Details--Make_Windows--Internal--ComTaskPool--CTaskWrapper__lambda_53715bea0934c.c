/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490_____lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x180394080
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x1803949A4 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_53715bea0934c8e4224e6c7e9c855490___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490_____lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x1803938C4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_53715bea0934c8e4224e6c7e9c855490> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490_____lambda_53715bea0934c8e4224e6c7e9c855490___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_53715bea0934c8e4224e6c7e9c855490> > > *result,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_53715bea0934c8e4224e6c7e9c855490> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_53715bea0934c8e4224e6c7e9c855490> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_53715bea0934c8e4224e6c7e9c855490> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490_____lambda_53715bea0934c8e4224e6c7e9c855490___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
