/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_efd0a2201cba9b434f5cd15cf706417f_____lambda_efd0a2201cba9b434f5cd15cf706417f___ @ 0x18046B698
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___ @ 0x18046B720 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x18005FABC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_efd0a2201cba9b434f5cd15cf706417f> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_efd0a2201cba9b434f5cd15cf706417f_____lambda_efd0a2201cba9b434f5cd15cf706417f___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_efd0a2201cba9b434f5cd15cf706417f> > > *result,
        AppResizeView::Hide::__l9::<lambda_efd0a2201cba9b434f5cd15cf706417f> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_efd0a2201cba9b434f5cd15cf706417f> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x18uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_efd0a2201cba9b434f5cd15cf706417f> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_efd0a2201cba9b434f5cd15cf706417f> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_efd0a2201cba9b434f5cd15cf706417f___::_vftable_;
    v5->_lambda.spThis.ptr_ = 0LL;
    if ( &v5->_lambda != arg1 )
    {
      v5->_lambda = (AppResizeView::Hide::__l9::<lambda_efd0a2201cba9b434f5cd15cf706417f>)arg1->spThis.ptr_;
      arg1->spThis.ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
