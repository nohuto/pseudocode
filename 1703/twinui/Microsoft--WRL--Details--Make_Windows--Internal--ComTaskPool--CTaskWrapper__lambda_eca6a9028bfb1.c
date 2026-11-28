/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf_____lambda_eca6a9028bfb1e70f9ffaa5858947bbf___ @ 0x1801EBC8C
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___ @ 0x1801EC68C (Windows--Internal--ComTaskPool--WrapWithTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf_____lambda_eca6a9028bfb1e70f9ffaa5858947bbf___ @ 0x1801EB66C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_eca6a9028bfb1e70f9ffaa5858947bbf> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf_____lambda_eca6a9028bfb1e70f9ffaa5858947bbf___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_eca6a9028bfb1e70f9ffaa5858947bbf> > > *result,
        BroadcastDVRComponent::SetCameraCaptureState::__l7::<lambda_eca6a9028bfb1e70f9ffaa5858947bbf> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_eca6a9028bfb1e70f9ffaa5858947bbf> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_eca6a9028bfb1e70f9ffaa5858947bbf> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf_____lambda_eca6a9028bfb1e70f9ffaa5858947bbf___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
