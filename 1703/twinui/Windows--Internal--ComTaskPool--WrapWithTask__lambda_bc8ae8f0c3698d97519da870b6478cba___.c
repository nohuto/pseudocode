/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x180445798
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x180445640 (Windows--Internal--ComTaskPool--QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x18044542C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bc8ae8f0c3698.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_bc8ae8f0c3698d97519da870b6478cba___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CSplashScreenEvents::add_Dismissed::__l14::<lambda_bc8ae8f0c3698d97519da870b6478cba> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bc8ae8f0c3698d97519da870b6478cba> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bc8ae8f0c3698d97519da870b6478cba> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bc8ae8f0c3698d97519da870b6478cba> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___(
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
