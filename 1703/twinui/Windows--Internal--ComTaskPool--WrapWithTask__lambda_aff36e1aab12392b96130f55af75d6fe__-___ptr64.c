/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64_ @ 0x180258BC8
 * Callers:
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x18025ADA8 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64___lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64_ @ 0x180258A00 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aff36e1aab123.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_aff36e1aab12392b96130f55af75d6fe______ptr64_(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        BadgeWindowController::StartCollapseTimer::__l2::<lambda_aff36e1aab12392b96130f55af75d6fe> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aff36e1aab12392b96130f55af75d6fe> &> > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aff36e1aab12392b96130f55af75d6fe> &> *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_aff36e1aab12392b96130f55af75d6fe> &> > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe______ptr64___lambda_aff36e1aab12392b96130f55af75d6fe______ptr64_(
         &resulta,
         lambda);
  ptr = v3->ptr_;
  v3->ptr_ = 0LL;
  v5 = resulta.ptr_;
  result->ptr_ = ptr;
  if ( v5 )
  {
    resulta.ptr_ = 0LL;
    v5->Release(v5);
  }
  return result;
}
