/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x1804466D8
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x180446AB8 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_55e4a70eac7ec79067a576c381433d79___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x1804463EC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_55e4a70eac7ec79067a576c381433d79> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_55e4a70eac7ec79067a576c381433d79> > > *result,
        CSplashScreenUIController::Init::__l8::<lambda_55e4a70eac7ec79067a576c381433d79> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_55e4a70eac7ec79067a576c381433d79> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_55e4a70eac7ec79067a576c381433d79> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
