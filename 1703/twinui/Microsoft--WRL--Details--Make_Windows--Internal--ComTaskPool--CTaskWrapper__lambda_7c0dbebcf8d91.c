/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e_____lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x18038DD3C
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x18038E9DC (Windows--Internal--ComTaskPool--WrapWithTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e_____lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x18038D498 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7c0dbebcf8d9109fc3825079753ae60e> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e_____lambda_7c0dbebcf8d9109fc3825079753ae60e___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7c0dbebcf8d9109fc3825079753ae60e> > > *result,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_7c0dbebcf8d9109fc3825079753ae60e> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7c0dbebcf8d9109fc3825079753ae60e> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7c0dbebcf8d9109fc3825079753ae60e> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e_____lambda_7c0dbebcf8d9109fc3825079753ae60e___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
