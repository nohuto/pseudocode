/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_458c146bc8f1e678d9b1a94b71153375___ @ 0x1801EC428
 * Callers:
 *     ?OnGameBarTerminated@BroadcastDVRComponent@@UEAAJXZ @ 0x1801EF480 (-OnGameBarTerminated@BroadcastDVRComponent@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_458c146bc8f1e678d9b1a94b71153375_____lambda_458c146bc8f1e678d9b1a94b71153375___ @ 0x1801EB7E8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_458c146bc8f1e.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_458c146bc8f1e678d9b1a94b71153375___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        BroadcastDVRComponent::OnGameBarTerminated::__l4::<lambda_458c146bc8f1e678d9b1a94b71153375> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_458c146bc8f1e678d9b1a94b71153375> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_458c146bc8f1e678d9b1a94b71153375> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_458c146bc8f1e678d9b1a94b71153375> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_458c146bc8f1e678d9b1a94b71153375_____lambda_458c146bc8f1e678d9b1a94b71153375___(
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
