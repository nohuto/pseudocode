/*
 * XREFs of ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPEBG@Z @ 0x180091CC0
 * Callers:
 *     ??$Start@AEAW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@AEAIPEBG@Invoke@ShellExperienceDispatcherTelemetry@@SA?AV01@AEAW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@AEAI$$QEAPEBG@Z @ 0x1800919A4 (--$Start@AEAW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@AEAIPEBG@Invoke@ShellExpe.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000DC2C (-LockExclusive@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Para.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x180091E5C (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall ShellExperienceDispatcherTelemetry::Invoke::StartActivity(
        ShellExperienceDispatcherTelemetry::Invoke *this,
        Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType,
        unsigned int viewId,
        const wchar_t *appId)
{
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  wil::details::static_lazy<ShellExperienceDispatcherLogging> *v8; // rcx
  _RTL_SRWLOCK *m_ptr; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  const _GUID *v12; // rax
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType> *v13; // r8
  REGHANDLE RegHandle; // rcx
  DWORD v15; // [rsp+30h] [rbp-59h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType v16; // [rsp+34h] [rbp-55h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+38h] [rbp-51h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v20; // [rsp+100h] [rbp+77h] BYREF

  v20 = viewId;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this,
    &result);
  m_pActivityData = this->m_pActivityData;
  if ( wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
         v8,
         lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 <= 5 )
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
  else
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  m_ptr = result.m_ptr;
  m_pActivityData->m_State = Started;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
  m_providerHandle = wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                       (wil::details::static_lazy<ShellExperienceDispatcherLogging> *)m_ptr,
                       lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    v15 = CurrentThreadId;
    _TlgData[2].Ptr = (unsigned __int64)&v15;
    _TlgData[3].Ptr = (unsigned __int64)&v16;
    _TlgData[2].Size = 4;
    _TlgData[3].Size = 4;
    _TlgData[4].Size = 4;
    _TlgData[4].Ptr = (unsigned __int64)&v20;
    v16 = eventType;
    TlgCreateWsz(&_TlgData[5], appId);
    v12 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    EventDescriptor.Keyword = 0LL;
    v13 = this->m_pActivityData;
    _TlgData[0].Ptr = (unsigned __int64)m_providerHandle->ProviderMetadataPtr;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`ShellExperienceDispatcherTelemetry::Invoke::StartActivity'::`6'::_TlgEvent._TlgChannel
                                    - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_QWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`ShellExperienceDispatcherTelemetry::Invoke::StartActivity'::`6'::_TlgEvent._TlgLevel;
    RegHandle = m_providerHandle->RegHandle;
    _TlgData[0].Size = *(unsigned __int16 *)_TlgData[0].Ptr;
    _TlgData[1].Ptr = (unsigned __int64)&`ShellExperienceDispatcherTelemetry::Invoke::StartActivity'::`6'::_TlgEvent._TlgEvtMetaSize;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Size = 60;
    _TlgData[1].Reserved = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, &v13->m_Id, v12, 6u, _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
