/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___ @ 0x18030F478
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___ @ 0x18030F340 (Windows--Internal--ComTaskPool--QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dff7b450e7eee25fd5a246545de8ddb9_____lambda_dff7b450e7eee25fd5a246545de8ddb9___ @ 0x18030F270 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dff7b450e7eee.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_dff7b450e7eee25fd5a246545de8ddb9> > *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_dff7b450e7eee25fd5a246545de8ddb9> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_dff7b450e7eee25fd5a246545de8ddb9> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_dff7b450e7eee25fd5a246545de8ddb9> > > resulta; // [rsp+38h] [rbp+10h] BYREF

  resulta.ptr_ = lambda;
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dff7b450e7eee25fd5a246545de8ddb9_____lambda_dff7b450e7eee25fd5a246545de8ddb9___(
         &resulta,
         (CancelPendingComTaskPoolTasks::__l14::<lambda_dff7b450e7eee25fd5a246545de8ddb9> *)lambda);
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
