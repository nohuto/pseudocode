/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_ccd58a5af3934af6274dee5937c4f598___ @ 0x1800122BC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ccd58a5af3934af6274dee5937c4f598___ @ 0x180012564 (Windows--Internal--ComTaskPool--QueueTask__lambda_ccd58a5af3934af6274dee5937c4f598___.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ccd58a5af3934af6274dee5937c4f598_____lambda_ccd58a5af3934af6274dee5937c4f598___ @ 0x180012248 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ccd58a5af3934.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_ccd58a5af3934af6274dee5937c4f598___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        HostedApplicationExperienceManager::ActivateApplication::__l49::<lambda_ccd58a5af3934af6274dee5937c4f598> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ccd58a5af3934af6274dee5937c4f598> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ccd58a5af3934af6274dee5937c4f598> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ccd58a5af3934af6274dee5937c4f598> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ccd58a5af3934af6274dee5937c4f598_____lambda_ccd58a5af3934af6274dee5937c4f598___(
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
