/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_0608cb22ca0fe12811229fa6bf7c327c___ @ 0x1800519A0
 * Callers:
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ @ 0x180051014 (-CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0608cb22ca0fe12811229fa6bf7c327c_____lambda_0608cb22ca0fe12811229fa6bf7c327c___ @ 0x1800519D8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0608cb22ca0fe.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_0608cb22ca0fe12811229fa6bf7c327c___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0608cb22ca0fe12811229fa6bf7c327c> > *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0608cb22ca0fe12811229fa6bf7c327c> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0608cb22ca0fe12811229fa6bf7c327c> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0608cb22ca0fe12811229fa6bf7c327c> > > resulta; // [rsp+38h] [rbp+10h] BYREF

  resulta.ptr_ = lambda;
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0608cb22ca0fe12811229fa6bf7c327c_____lambda_0608cb22ca0fe12811229fa6bf7c327c___(
         &resulta,
         (InputDialMenuStateModel::CleanUpAndNotifyClients::__l2::<lambda_0608cb22ca0fe12811229fa6bf7c327c> *)lambda);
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
