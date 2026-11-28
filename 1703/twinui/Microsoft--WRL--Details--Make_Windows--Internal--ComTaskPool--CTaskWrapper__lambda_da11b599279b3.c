/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7_____lambda_da11b599279b3208df7a27913fa6f1f7___ @ 0x1801EBC2C
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_da11b599279b3208df7a27913fa6f1f7___ @ 0x1801EC648 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_da11b599279b3208df7a27913fa6f1f7___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7___::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7_____lambda_da11b599279b3208df7a27913fa6f1f7___ @ 0x1801EB614 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da11b599279b3208df7a27913fa6f1f7> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7_____lambda_da11b599279b3208df7a27913fa6f1f7___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da11b599279b3208df7a27913fa6f1f7> > > *result,
        BroadcastDVRComponent::SetMicrophoneCaptureState::__l7::<lambda_da11b599279b3208df7a27913fa6f1f7> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da11b599279b3208df7a27913fa6f1f7> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_da11b599279b3208df7a27913fa6f1f7> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7___::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7_____lambda_da11b599279b3208df7a27913fa6f1f7___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
