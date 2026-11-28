/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79fb00cddbaa325e54cac3266736dce2_____lambda_79fb00cddbaa325e54cac3266736dce2___ @ 0x1804A0518
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___ @ 0x1804A0934 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x18005FABC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_79fb00cddbaa325e54cac3266736dce2> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79fb00cddbaa325e54cac3266736dce2_____lambda_79fb00cddbaa325e54cac3266736dce2___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_79fb00cddbaa325e54cac3266736dce2> > > *result,
        CPrivacyUIController::OnLockScreenAppRunning::__l2::<lambda_2fe304584609c71555f1b7839da94f63>::()::__l8::<lambda_79fb00cddbaa325e54cac3266736dce2> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_79fb00cddbaa325e54cac3266736dce2> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x18uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_79fb00cddbaa325e54cac3266736dce2> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_79fb00cddbaa325e54cac3266736dce2> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79fb00cddbaa325e54cac3266736dce2___::_vftable_;
    v5->_lambda.spThis.ptr_ = 0LL;
    if ( &v5->_lambda != arg1 )
    {
      v5->_lambda = (CPrivacyUIController::OnLockScreenAppRunning::__l2::<lambda_2fe304584609c71555f1b7839da94f63>::()::__l8::<lambda_79fb00cddbaa325e54cac3266736dce2>)arg1->spThis.ptr_;
      arg1->spThis.ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
