/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x18044542C
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x180445798 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_bc8ae8f0c3698d97519da870b6478cba___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x180445144 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bc8ae8f0c3698d97519da870b6478cba> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bc8ae8f0c3698d97519da870b6478cba> > > *result,
        CSplashScreenEvents::add_Dismissed::__l14::<lambda_bc8ae8f0c3698d97519da870b6478cba> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bc8ae8f0c3698d97519da870b6478cba> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bc8ae8f0c3698d97519da870b6478cba> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba_____lambda_bc8ae8f0c3698d97519da870b6478cba___(
      v4,
      arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
