/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38_____lambda_a6683c03c40440df768549b1062d1e38___ @ 0x1801EB900
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_a6683c03c40440df768549b1062d1e38___ @ 0x1801EC4B0 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_a6683c03c40440df768549b1062d1e38___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38_____lambda_a6683c03c40440df768549b1062d1e38___ @ 0x1801EB5B8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a6683c03c40440df768549b1062d1e38> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38_____lambda_a6683c03c40440df768549b1062d1e38___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a6683c03c40440df768549b1062d1e38> > > *result,
        BroadcastDVRComponent::OnAddRemoveGame::__l24::<lambda_a6683c03c40440df768549b1062d1e38> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a6683c03c40440df768549b1062d1e38> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a6683c03c40440df768549b1062d1e38> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x28uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38_____lambda_a6683c03c40440df768549b1062d1e38___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
