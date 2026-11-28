/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540_____lambda_9f8455ce09b9fb440569e231a9fac540___ @ 0x180372F0C
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_9f8455ce09b9fb440569e231a9fac540___ @ 0x180373180 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_9f8455ce09b9fb440569e231a9fac540___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540___::CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540_____lambda_9f8455ce09b9fb440569e231a9fac540___ @ 0x180372E88 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_9f8455ce09b9fb440569e231a9fac540> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540_____lambda_9f8455ce09b9fb440569e231a9fac540___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_9f8455ce09b9fb440569e231a9fac540> > > *result,
        PenWorkspace::Discover::WinRTRecentItem::Activate::__l2::<lambda_9f8455ce09b9fb440569e231a9fac540> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_9f8455ce09b9fb440569e231a9fac540> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_9f8455ce09b9fb440569e231a9fac540> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x50uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540___::CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540_____lambda_9f8455ce09b9fb440569e231a9fac540___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
