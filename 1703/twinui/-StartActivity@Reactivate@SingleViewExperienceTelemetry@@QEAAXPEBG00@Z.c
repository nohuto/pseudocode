/*
 * XREFs of ?StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z @ 0x180019A84
 * Callers:
 *     ??$Start@PEBGPEBGPEBG@Reactivate@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG00@Z @ 0x18001943C (--$Start@PEBGPEBGPEBG@Reactivate@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG00@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180090C74 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::Reactivate::StartActivity(
        SingleViewExperienceTelemetry::Reactivate *this,
        const wchar_t *aumid,
        const wchar_t *experience,
        const wchar_t *arguments)
{
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  wil::details::static_lazy<SingleViewExperienceLogging> *v9; // rcx
  _RTL_SRWLOCK *m_ptr; // rcx
  const _TlgProvider_t *m_providerHandle; // rbx
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rax
  const unsigned __int16 *v14; // rdx
  const unsigned __int16 *v15; // rdx
  const _GUID *v16; // rax
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *v17; // r8
  REGHANDLE RegHandle; // rcx
  int v19; // [rsp+30h] [rbp-69h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+38h] [rbp-61h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+50h] [rbp-49h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &result);
  m_pActivityData = this->m_pActivityData;
  if ( wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v9,
         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 <= 5 )
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
  else
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  m_ptr = result.m_ptr;
  m_pActivityData->m_State = Started;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)m_ptr,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    LODWORD(v13) = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[2].Size = 4LL;
    v19 = v13;
    _TlgData[2].Ptr = (unsigned __int64)&v19;
    v12 = pszStatus;
    LODWORD(v13) = 0;
    v14 = pszStatus;
    if ( aumid )
    {
      v14 = aumid;
      v13 = -1LL;
      do
        ++v13;
      while ( aumid[v13] );
    }
    _TlgData[3].Ptr = (unsigned __int64)v14;
    _TlgData[3].Size = 2 * v13 + 2;
    LODWORD(v13) = 0;
    _TlgData[3].Reserved = 0;
    v15 = pszStatus;
    if ( experience )
    {
      v15 = experience;
      v13 = -1LL;
      do
        ++v13;
      while ( experience[v13] );
    }
    _TlgData[4].Ptr = (unsigned __int64)v15;
    _TlgData[4].Size = 2 * v13 + 2;
    LODWORD(v13) = 0;
    _TlgData[4].Reserved = 0;
    if ( arguments )
    {
      v12 = arguments;
      v13 = -1LL;
      do
        ++v13;
      while ( arguments[v13] );
    }
    _TlgData[5].Ptr = (unsigned __int64)v12;
    _TlgData[5].Size = 2 * v13 + 2;
    _TlgData[5].Reserved = 0;
    v16 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    v17 = this->m_pActivityData;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`SingleViewExperienceTelemetry::Reactivate::StartActivity'::`6'::_TlgEvent._TlgLevel;
    RegHandle = m_providerHandle->RegHandle;
    _TlgData[0].Ptr = (unsigned __int64)m_providerHandle->ProviderMetadataPtr;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`SingleViewExperienceTelemetry::Reactivate::StartActivity'::`6'::_TlgEvent._TlgChannel
                                    - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0LL;
    _TlgData[0].Size = *(unsigned __int16 *)_TlgData[0].Ptr;
    _TlgData[1].Ptr = (unsigned __int64)&`SingleViewExperienceTelemetry::Reactivate::StartActivity'::`6'::_TlgEvent._TlgEvtMetaSize;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Size = 68;
    _TlgData[1].Reserved = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, &v17->m_Id, v16, 6u, _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
