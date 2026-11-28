/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x18038E998
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x18038E44C (Windows--Internal--ComTaskPool--QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa_____lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x18038DCDC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5531723272e18.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_5531723272e186a3bad0ce05c31ea7aa___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_5531723272e186a3bad0ce05c31ea7aa> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5531723272e186a3bad0ce05c31ea7aa> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5531723272e186a3bad0ce05c31ea7aa> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5531723272e186a3bad0ce05c31ea7aa> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa_____lambda_5531723272e186a3bad0ce05c31ea7aa___(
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
