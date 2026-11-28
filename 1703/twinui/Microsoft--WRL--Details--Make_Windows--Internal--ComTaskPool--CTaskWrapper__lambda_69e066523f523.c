/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69e066523f5234eeae6ba20c33bcef6c_____lambda_69e066523f5234eeae6ba20c33bcef6c___ @ 0x1800192B4
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_69e066523f5234eeae6ba20c33bcef6c___ @ 0x180018FE8 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_69e066523f5234eeae6ba20c33bcef6c___.c)
 * Callees:
 *     ??0?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV012@@Z @ 0x180019148 (--0-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180091FD0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_69e066523f5234eeae6ba20c33bcef6c> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69e066523f5234eeae6ba20c33bcef6c_____lambda_69e066523f5234eeae6ba20c33bcef6c___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_69e066523f5234eeae6ba20c33bcef6c> > > *result,
        ExperienceManagerUtils::RaiseReactivatedEvent::__l2::<lambda_69e066523f5234eeae6ba20c33bcef6c> *arg1)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_69e066523f5234eeae6ba20c33bcef6c> > *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_69e066523f5234eeae6ba20c33bcef6c> > *v5; // rbx
  Microsoft::WRL::Details::ModuleBase *v6; // rcx
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> *p_buffer; // rcx
  CMarshaledInterface *p_marshaledPropertySet; // rdx
  bool v9; // zf
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbp

  result->ptr_ = 0LL;
  v4 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_69e066523f5234eeae6ba20c33bcef6c> > *)operator new(
                                                                                                     0x170uLL,
                                                                                                     &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v4->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_69e066523f5234eeae6ba20c33bcef6c> >_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v4->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_69e066523f5234eeae6ba20c33bcef6c> >_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v4->refcount_ = 1;
    if ( v6 )
      v6->IncrementObjectCount(v6);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_69e066523f5234eeae6ba20c33bcef6c> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69e066523f5234eeae6ba20c33bcef6c___::_vftable_;
    p_buffer = &arg1->buffer;
    v5->_lambda.hwnd = arg1->hwnd;
    v5->_lambda.arguments.m_hstring.hstr_ = arg1->arguments.m_hstring.hstr_;
    arg1->arguments.m_hstring.hstr_ = 0LL;
    v5->_lambda.arguments.m_hr = arg1->arguments.m_hr;
    v5->_lambda.buffer.ptr_ = 0LL;
    if ( &v5->_lambda.buffer != &arg1->buffer )
    {
      v5->_lambda.buffer = (Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer>)p_buffer->ptr_;
      p_buffer->ptr_ = 0LL;
    }
    v5->_lambda.marshaledPropertySet._spMarshal.ptr_ = 0LL;
    p_marshaledPropertySet = &arg1->marshaledPropertySet;
    if ( &v5->_lambda.marshaledPropertySet != &arg1->marshaledPropertySet )
    {
      v5->_lambda.marshaledPropertySet = (CMarshaledInterface)p_marshaledPropertySet->_spMarshal.ptr_;
      p_marshaledPropertySet->_spMarshal.ptr_ = 0LL;
    }
    v9 = arg1->activity.m_callbackHolder.m_threadId == 0;
    v5->_lambda.activity.__vftable = (SingleViewExperienceTelemetry::Reactivate_vtbl *)wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      &v5->_lambda.activity.m_callbackHolder,
      &v5->_lambda.activity,
      0LL,
      !v9);
    p_m_activityData = &v5->_lambda.activity.m_activityData;
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>(
      &v5->_lambda.activity.m_activityData,
      &arg1->activity.m_activityData);
    v5->_lambda.activity.m_sharedActivityData.m_pCopy = arg1->activity.m_sharedActivityData.m_pCopy;
    arg1->activity.m_sharedActivityData.m_pCopy = 0LL;
    if ( v5->_lambda.activity.m_sharedActivityData.m_pCopy )
    {
      p_m_activityData = (wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *)v5->_lambda.activity.m_sharedActivityData.m_pCopy;
      if ( p_m_activityData )
        p_m_activityData = (wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *)((char *)p_m_activityData + 8);
    }
    v5->_lambda.activity.m_pActivityData = p_m_activityData;
    v5->_lambda.activity.m_callbackHolder.m_pCallContext = &p_m_activityData->m_callContext;
    v9 = arg1->activity.m_callbackHolder.m_threadId == 0;
    arg1->activity.m_pActivityData = &arg1->activity.m_activityData;
    if ( !v9 )
      wil::details::ThreadFailureCallbackHolder::StopWatching(&arg1->activity.m_callbackHolder);
    v5->_lambda.activity.__vftable = (SingleViewExperienceTelemetry::Reactivate_vtbl *)SingleViewExperienceTelemetry::Reactivate::`vftable';
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
