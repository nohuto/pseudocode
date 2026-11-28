/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4_____lambda_750f124b604ae55fb2cffcbccc93b8a4___ @ 0x18031149C
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___ @ 0x18031155C (Windows--Internal--ComTaskPool--WrapWithTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4_____lambda_750f124b604ae55fb2cffcbccc93b8a4___ @ 0x1803113D8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_750f124b604ae55fb2cffcbccc93b8a4> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4_____lambda_750f124b604ae55fb2cffcbccc93b8a4___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_750f124b604ae55fb2cffcbccc93b8a4> > > *result,
        CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange::__l5::<lambda_750f124b604ae55fb2cffcbccc93b8a4> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_750f124b604ae55fb2cffcbccc93b8a4> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_750f124b604ae55fb2cffcbccc93b8a4> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4_____lambda_750f124b604ae55fb2cffcbccc93b8a4___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
