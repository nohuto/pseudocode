/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64___lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64_ @ 0x180258A00
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64_ @ 0x180258BC8 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_aff36e1aab12392b96130f55af75d6fe__-___ptr64.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64_::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64___lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64_ @ 0x1802588B4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__-___ptr64.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aff36e1aab12392b96130f55af75d6fe> &> > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe______ptr64___lambda_aff36e1aab12392b96130f55af75d6fe______ptr64_(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aff36e1aab12392b96130f55af75d6fe> &> > *result,
        BadgeWindowController::StartCollapseTimer::__l2::<lambda_aff36e1aab12392b96130f55af75d6fe> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aff36e1aab12392b96130f55af75d6fe> &> *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aff36e1aab12392b96130f55af75d6fe> &> *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe______ptr64_::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe______ptr64___lambda_aff36e1aab12392b96130f55af75d6fe______ptr64_(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
