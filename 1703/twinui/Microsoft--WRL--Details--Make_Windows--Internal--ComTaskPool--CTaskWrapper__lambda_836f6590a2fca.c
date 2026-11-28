/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_836f6590a2fca119ff86b9a80cc7df32_____lambda_836f6590a2fca119ff86b9a80cc7df32___ @ 0x1803CBDF8
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_836f6590a2fca119ff86b9a80cc7df32___ @ 0x1803CC2D4 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_836f6590a2fca119ff86b9a80cc7df32___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x18005FABC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_836f6590a2fca119ff86b9a80cc7df32_::_lambda_836f6590a2fca119ff86b9a80cc7df32_ @ 0x1803CC68C (_lambda_836f6590a2fca119ff86b9a80cc7df32_--_lambda_836f6590a2fca119ff86b9a80cc7df32_.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_836f6590a2fca119ff86b9a80cc7df32> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_836f6590a2fca119ff86b9a80cc7df32_____lambda_836f6590a2fca119ff86b9a80cc7df32___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_836f6590a2fca119ff86b9a80cc7df32> > > *result,
        ClickNote::TakeScreenshotHelper::__l80::<lambda_836f6590a2fca119ff86b9a80cc7df32> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v3; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_836f6590a2fca119ff86b9a80cc7df32> > *v4; // rbx

  result->ptr_ = 0LL;
  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x190uLL, &std::nothrow);
  v4 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_836f6590a2fca119ff86b9a80cc7df32> > *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v3);
    v4->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_836f6590a2fca119ff86b9a80cc7df32> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_836f6590a2fca119ff86b9a80cc7df32___::_vftable_;
    lambda_836f6590a2fca119ff86b9a80cc7df32_::_lambda_836f6590a2fca119ff86b9a80cc7df32_(&v4->_lambda);
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
