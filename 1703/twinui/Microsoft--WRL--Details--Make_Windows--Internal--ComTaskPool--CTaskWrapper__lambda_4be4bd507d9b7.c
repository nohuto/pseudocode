/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be4bd507d9b73f8e630e8845dd78e6f_____lambda_4be4bd507d9b73f8e630e8845dd78e6f___ @ 0x1803CBD7C
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_4be4bd507d9b73f8e630e8845dd78e6f___ @ 0x1803CC290 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_4be4bd507d9b73f8e630e8845dd78e6f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x18005FABC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_4be4bd507d9b73f8e630e8845dd78e6f_::_lambda_4be4bd507d9b73f8e630e8845dd78e6f_ @ 0x1803CC554 (_lambda_4be4bd507d9b73f8e630e8845dd78e6f_--_lambda_4be4bd507d9b73f8e630e8845dd78e6f_.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4be4bd507d9b73f8e630e8845dd78e6f> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be4bd507d9b73f8e630e8845dd78e6f_____lambda_4be4bd507d9b73f8e630e8845dd78e6f___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4be4bd507d9b73f8e630e8845dd78e6f> > > *result,
        ClickNote::Launch::__l60::<lambda_4be4bd507d9b73f8e630e8845dd78e6f> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v3; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4be4bd507d9b73f8e630e8845dd78e6f> > *v4; // rbx

  result->ptr_ = 0LL;
  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x190uLL, &std::nothrow);
  v4 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4be4bd507d9b73f8e630e8845dd78e6f> > *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v3);
    v4->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4be4bd507d9b73f8e630e8845dd78e6f> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be4bd507d9b73f8e630e8845dd78e6f___::_vftable_;
    lambda_4be4bd507d9b73f8e630e8845dd78e6f_::_lambda_4be4bd507d9b73f8e630e8845dd78e6f_(&v4->_lambda);
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
