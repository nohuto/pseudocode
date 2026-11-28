/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62f5f05c09ad541c08d3152572b0c5dd_____lambda_62f5f05c09ad541c08d3152572b0c5dd___ @ 0x1804A048C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___ @ 0x1804A0740 (Windows--Internal--ComTaskPool--QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x18005FABC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_62f5f05c09ad541c08d3152572b0c5dd> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62f5f05c09ad541c08d3152572b0c5dd_____lambda_62f5f05c09ad541c08d3152572b0c5dd___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_62f5f05c09ad541c08d3152572b0c5dd> > > *result,
        CPrivacyUIController::s_LauncherVisibilityChangeCallback::__l5::<lambda_62f5f05c09ad541c08d3152572b0c5dd> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_62f5f05c09ad541c08d3152572b0c5dd> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x20uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_62f5f05c09ad541c08d3152572b0c5dd> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_62f5f05c09ad541c08d3152572b0c5dd> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62f5f05c09ad541c08d3152572b0c5dd___::_vftable_;
    v5->_lambda.spThis.ptr_ = 0LL;
    if ( &v5->_lambda != arg1 )
    {
      v5->_lambda.spThis.ptr_ = arg1->spThis.ptr_;
      arg1->spThis.ptr_ = 0LL;
    }
    v5->_lambda.fLauncherVisible = arg1->fLauncherVisible;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
