/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_d44d12f854edefc08847aa02847f99a0__&___ptr64_ @ 0x1802FF5B0
 * Callers:
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180305C54 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d44d12f854edefc08847aa02847f99a0__&___ptr64___lambda_d44d12f854edefc08847aa02847f99a0__&___ptr64_ @ 0x1802FED1C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d44d12f854ede.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_d44d12f854edefc08847aa02847f99a0______ptr64_(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        ModalExperienceDialog::RefreshModalState::__l2::<lambda_d44d12f854edefc08847aa02847f99a0> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d44d12f854edefc08847aa02847f99a0> &> > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d44d12f854edefc08847aa02847f99a0> &> *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d44d12f854edefc08847aa02847f99a0> &> > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d44d12f854edefc08847aa02847f99a0______ptr64___lambda_d44d12f854edefc08847aa02847f99a0______ptr64_(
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
