/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_277f48487675d5d345447a7c936ee40e_____lambda_277f48487675d5d345447a7c936ee40e___ @ 0x1803CBCA0
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_277f48487675d5d345447a7c936ee40e___ @ 0x1803CC208 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_277f48487675d5d345447a7c936ee40e___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_277f48487675d5d345447a7c936ee40e___::CTaskWrapper__lambda_277f48487675d5d345447a7c936ee40e_____lambda_277f48487675d5d345447a7c936ee40e___ @ 0x1803CBAC4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_277f48487675d5d345447a7c936ee40e___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_277f48487675d5d345447a7c936ee40e> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_277f48487675d5d345447a7c936ee40e_____lambda_277f48487675d5d345447a7c936ee40e___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_277f48487675d5d345447a7c936ee40e> > > *result,
        ClickNote::TakeScreenshotHelper::__l32::<lambda_277f48487675d5d345447a7c936ee40e> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_277f48487675d5d345447a7c936ee40e> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_277f48487675d5d345447a7c936ee40e> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x188uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_277f48487675d5d345447a7c936ee40e___::CTaskWrapper__lambda_277f48487675d5d345447a7c936ee40e_____lambda_277f48487675d5d345447a7c936ee40e___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
