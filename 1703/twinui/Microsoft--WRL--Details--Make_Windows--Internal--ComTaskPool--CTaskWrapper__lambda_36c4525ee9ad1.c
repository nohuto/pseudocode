/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c4525ee9ad14292cd71b74a50a4923_____lambda_36c4525ee9ad14292cd71b74a50a4923___ @ 0x1803CBD00
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_36c4525ee9ad14292cd71b74a50a4923___ @ 0x1803CC24C (Windows--Internal--ComTaskPool--WrapWithTask__lambda_36c4525ee9ad14292cd71b74a50a4923___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x18005FABC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_36c4525ee9ad14292cd71b74a50a4923_::_lambda_36c4525ee9ad14292cd71b74a50a4923_ @ 0x1803CC40C (_lambda_36c4525ee9ad14292cd71b74a50a4923_--_lambda_36c4525ee9ad14292cd71b74a50a4923_.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36c4525ee9ad14292cd71b74a50a4923> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c4525ee9ad14292cd71b74a50a4923_____lambda_36c4525ee9ad14292cd71b74a50a4923___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36c4525ee9ad14292cd71b74a50a4923> > > *result,
        ClickNote::TakeScreenshotHelper::__l63::<lambda_36c4525ee9ad14292cd71b74a50a4923> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v3; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36c4525ee9ad14292cd71b74a50a4923> > *v4; // rbx

  result->ptr_ = 0LL;
  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x198uLL, &std::nothrow);
  v4 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36c4525ee9ad14292cd71b74a50a4923> > *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v3);
    v4->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36c4525ee9ad14292cd71b74a50a4923> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c4525ee9ad14292cd71b74a50a4923___::_vftable_;
    lambda_36c4525ee9ad14292cd71b74a50a4923_::_lambda_36c4525ee9ad14292cd71b74a50a4923_(&v4->_lambda);
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
