/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42_____lambda_e5b68feff4d94a6a4e6a60a90b357e42___ @ 0x18047D7E8
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___ @ 0x18047D88C (Windows--Internal--ComTaskPool--WrapWithTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42___::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42_____lambda_e5b68feff4d94a6a4e6a60a90b357e42___ @ 0x18047D704 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e5b68feff4d94a6a4e6a60a90b357e42> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42_____lambda_e5b68feff4d94a6a4e6a60a90b357e42___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e5b68feff4d94a6a4e6a60a90b357e42> > > *result,
        CVirtualDesktopNotifications::_QueueNotification::__l11::<lambda_e5b68feff4d94a6a4e6a60a90b357e42> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e5b68feff4d94a6a4e6a60a90b357e42> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e5b68feff4d94a6a4e6a60a90b357e42> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42___::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42_____lambda_e5b68feff4d94a6a4e6a60a90b357e42___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
