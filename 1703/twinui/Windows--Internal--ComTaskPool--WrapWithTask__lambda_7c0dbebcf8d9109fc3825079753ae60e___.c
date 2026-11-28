/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x18038E9DC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x18038E4AC (Windows--Internal--ComTaskPool--QueueTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e_____lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x18038DD3C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7c0dbebcf8d91.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_7c0dbebcf8d9109fc3825079753ae60e> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7c0dbebcf8d9109fc3825079753ae60e> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7c0dbebcf8d9109fc3825079753ae60e> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7c0dbebcf8d9109fc3825079753ae60e> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e_____lambda_7c0dbebcf8d9109fc3825079753ae60e___(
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
