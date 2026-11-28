/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_db52d903f89c4305ddc399af05c298fe_____lambda_db52d903f89c4305ddc399af05c298fe___ @ 0x1803761E4
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_db52d903f89c4305ddc399af05c298fe___ @ 0x180376524 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_db52d903f89c4305ddc399af05c298fe___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_db52d903f89c4305ddc399af05c298fe___::CTaskWrapper__lambda_db52d903f89c4305ddc399af05c298fe_____lambda_db52d903f89c4305ddc399af05c298fe___ @ 0x180375FBC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_db52d903f89c4305ddc399af05c298fe___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_db52d903f89c4305ddc399af05c298fe> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_db52d903f89c4305ddc399af05c298fe_____lambda_db52d903f89c4305ddc399af05c298fe___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_db52d903f89c4305ddc399af05c298fe> > > *result,
        ScheduleThumbnailDownload::__l23::<lambda_db52d903f89c4305ddc399af05c298fe> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_db52d903f89c4305ddc399af05c298fe> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_db52d903f89c4305ddc399af05c298fe> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_db52d903f89c4305ddc399af05c298fe___::CTaskWrapper__lambda_db52d903f89c4305ddc399af05c298fe_____lambda_db52d903f89c4305ddc399af05c298fe___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
