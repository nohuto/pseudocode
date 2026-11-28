/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54_____lambda_e2cdeeea6620506eda8481be2b74fd54___ @ 0x180263998
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_e2cdeeea6620506eda8481be2b74fd54___ @ 0x180263B78 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_e2cdeeea6620506eda8481be2b74fd54___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54___::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54_____lambda_e2cdeeea6620506eda8481be2b74fd54___ @ 0x1802638AC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e2cdeeea6620506eda8481be2b74fd54> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54_____lambda_e2cdeeea6620506eda8481be2b74fd54___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e2cdeeea6620506eda8481be2b74fd54> > > *result,
        CDevicePickerExperienceManager::OnViewHidden::__l12::<lambda_e2cdeeea6620506eda8481be2b74fd54> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e2cdeeea6620506eda8481be2b74fd54> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e2cdeeea6620506eda8481be2b74fd54> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54___::CTaskWrapper__lambda_e2cdeeea6620506eda8481be2b74fd54_____lambda_e2cdeeea6620506eda8481be2b74fd54___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
