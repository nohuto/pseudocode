/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_bf3cb08b7efb8776891318e15e10cbef___ @ 0x18037B5EC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bf3cb08b7efb8776891318e15e10cbef___ @ 0x18037B180 (Windows--Internal--ComTaskPool--QueueTask__lambda_bf3cb08b7efb8776891318e15e10cbef___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef_____lambda_bf3cb08b7efb8776891318e15e10cbef___ @ 0x18037A988 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bf3cb08b7efb8.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_bf3cb08b7efb8776891318e15e10cbef___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_bf3cb08b7efb8776891318e15e10cbef> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bf3cb08b7efb8776891318e15e10cbef> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bf3cb08b7efb8776891318e15e10cbef> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bf3cb08b7efb8776891318e15e10cbef> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf3cb08b7efb8776891318e15e10cbef_____lambda_bf3cb08b7efb8776891318e15e10cbef___(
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
