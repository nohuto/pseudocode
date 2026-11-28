/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00_____lambda_4d8f81cd41aabd4d4cc84313cd551d00___ @ 0x180065E38
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_4d8f81cd41aabd4d4cc84313cd551d00___ @ 0x180065E04 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_4d8f81cd41aabd4d4cc84313cd551d00___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d8f81cd41aabd4d4cc84313cd551d00> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00_____lambda_4d8f81cd41aabd4d4cc84313cd551d00___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d8f81cd41aabd4d4cc84313cd551d00> > > *result,
        CVirtualDesktopNotifications::_QueueNotification::__l11::<lambda_4d8f81cd41aabd4d4cc84313cd551d00> *arg1)
{
  Microsoft::WRL::ComPtr<IObjectArray> *v4; // rax
  Microsoft::WRL::ComPtr<IObjectArray> *v5; // rbx
  Microsoft::WRL::Details::ModuleBase *v6; // rcx
  Microsoft::WRL::ComPtr<IObjectArray> *p_spListeners; // rcx
  Microsoft::WRL::ComPtr<IApplicationView> *v8; // rcx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::ComPtr<IObjectArray> *)operator new(0x28uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v4->ptr_ = (IObjectArray *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v4->ptr_ = (IObjectArray *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    HIDWORD(v4[1].ptr_) = 1;
    if ( v6 )
      v6->IncrementObjectCount(v6);
    v5->ptr_ = (IObjectArray *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::_vftable_;
    p_spListeners = &arg1->spListeners;
    v5[2].ptr_ = (IObjectArray *)arg1->pMethod;
    v5[3].ptr_ = 0LL;
    if ( &v5[3] != &arg1->spListeners )
    {
      v5[3].ptr_ = p_spListeners->ptr_;
      p_spListeners->ptr_ = 0LL;
    }
    v5[4].ptr_ = 0LL;
    v8 = &arg1-><spArgs_0>;
    if ( &v5[4] != (Microsoft::WRL::ComPtr<IObjectArray> *)&arg1-><spArgs_0> )
    {
      v5[4].ptr_ = (IObjectArray *)v8->ptr_;
      v8->ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d8f81cd41aabd4d4cc84313cd551d00> > *)v5;
  }
  return result;
}
