/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x180445754
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1804455E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1804453CC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CSplashScreenEvents::NotifySplashScreenDismissed::__l5::<lambda_abe6c563be9f7426e2946c57f8c07dd4> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___(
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
