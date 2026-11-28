/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c9702120b4ef8cddd067dfe5983d3186_____lambda_c9702120b4ef8cddd067dfe5983d3186___ @ 0x18047D788
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_c9702120b4ef8cddd067dfe5983d3186___ @ 0x18047D848 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_c9702120b4ef8cddd067dfe5983d3186___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c9702120b4ef8cddd067dfe5983d3186___::CTaskWrapper__lambda_c9702120b4ef8cddd067dfe5983d3186_____lambda_c9702120b4ef8cddd067dfe5983d3186___ @ 0x18047D698 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c9702120b4ef8cddd067dfe5983d3186___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c9702120b4ef8cddd067dfe5983d3186> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c9702120b4ef8cddd067dfe5983d3186_____lambda_c9702120b4ef8cddd067dfe5983d3186___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c9702120b4ef8cddd067dfe5983d3186> > > *result,
        CVirtualDesktopNotifications::_QueueNotification::__l11::<lambda_c9702120b4ef8cddd067dfe5983d3186> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c9702120b4ef8cddd067dfe5983d3186> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c9702120b4ef8cddd067dfe5983d3186> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c9702120b4ef8cddd067dfe5983d3186___::CTaskWrapper__lambda_c9702120b4ef8cddd067dfe5983d3186_____lambda_c9702120b4ef8cddd067dfe5983d3186___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
