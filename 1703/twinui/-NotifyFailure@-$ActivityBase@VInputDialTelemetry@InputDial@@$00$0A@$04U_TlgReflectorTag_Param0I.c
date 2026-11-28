/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800928F0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180049A50 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800938A0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000DC2C (-LockExclusive@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Para.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18004E8FC (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x180092D74 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?WasAlreadyReportedToTelemetry@Reactivate@SingleViewExperienceTelemetry@@MEAA_NJ@Z @ 0x180093590 (-WasAlreadyReportedToTelemetry@Reactivate@SingleViewExperienceTelemetry@@MEAA_NJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const wil::FailureInfo *failure)
{
  __int64 failureId; // rdx
  bool (__fastcall *WasAlreadyReportedToTelemetry)(wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *, int); // rax
  bool v6; // al
  wil::details::static_lazy<InputDial::InputDialTelemetry> *v7; // rcx
  InputDial::InputDialTelemetry *v8; // rax
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rcx
  HRESULT v10; // eax
  const char *v12; // rdx
  const char *v13; // rdx
  const wchar_t *v14; // rdx
  const char *v15; // rdx
  const char *v16; // rdx
  const char *v17; // rdx
  const _TlgProvider_t *v18; // r10
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v24; // rdx
  int v25; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v27; // r10
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  __int32 contextId; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int threadId; // [rsp+38h] [rbp-C8h] BYREF
  __int32 type; // [rsp+3Ch] [rbp-C4h] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+50h] [rbp-B0h] BYREF

  failureId = (unsigned int)failure->failureId;
  WasAlreadyReportedToTelemetry = this->WasAlreadyReportedToTelemetry;
  if ( (char *)WasAlreadyReportedToTelemetry == (char *)SingleViewExperienceTelemetry::Reactivate::WasAlreadyReportedToTelemetry )
    v6 = SingleViewExperienceTelemetry::Reactivate::WasAlreadyReportedToTelemetry(
           (DisplayTelemetry::TopologyChangeActivity *)this,
           failureId);
  else
    v6 = WasAlreadyReportedToTelemetry(this, failureId);
  if ( v6 )
  {
    if ( wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
           v7,
           (void (__fastcall *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
    {
      pszFile = failure->pszFile;
      hr = failure->hr;
      _TlgData[2].Ptr = (unsigned __int64)&hr;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      TlgCreateSz(&_TlgData[3], pszFile);
      pszModule = failure->pszModule;
      _TlgData[4].Ptr = (unsigned __int64)&failure->uLineNumber;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      TlgCreateSz(&_TlgData[5], pszModule);
      pszMessage = failure->pszMessage;
      type = failure->type;
      _TlgData[6].Ptr = (unsigned __int64)&type;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      pszCallContext = failure->pszCallContext;
      threadId = failure->threadId;
      _TlgData[8].Ptr = (unsigned __int64)&threadId;
      *(_QWORD *)&_TlgData[8].Size = 4LL;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextName = failure->callContextOriginating.contextName;
      contextId = failure->callContextOriginating.contextId;
      _TlgData[10].Ptr = (unsigned __int64)&contextId;
      *(_QWORD *)&_TlgData[10].Size = 4LL;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], failure->callContextOriginating.contextMessage);
      v24 = failure->callContextCurrent.contextName;
      v28 = failure->callContextCurrent.contextId;
      _TlgData[13].Ptr = (unsigned __int64)&v28;
      *(_QWORD *)&_TlgData[13].Size = 4LL;
      TlgCreateSz(&_TlgData[14], v24);
      TlgCreateWsz(&_TlgData[15], failure->callContextCurrent.contextMessage);
      v25 = failure->failureId;
      pszFunction = failure->pszFunction;
      _TlgData[16].Ptr = (unsigned __int64)&v33;
      LODWORD(lock.m_ptr) = failure->cFailureCount;
      v33 = v25;
      _TlgData[17].Ptr = (unsigned __int64)&lock;
      *(_QWORD *)&_TlgData[16].Size = 4LL;
      *(_QWORD *)&_TlgData[17].Size = 4LL;
      TlgCreateSz(&_TlgData[18], pszFunction);
      TlgWrite(
        v27,
        &`wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure'::`18'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x13u,
        _TlgData);
    }
  }
  else
  {
    v8 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
           v7,
           (void (__fastcall *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
    if ( v8->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v8->m_providerHandle, 0x200000000000uLL) )
    {
      v12 = failure->pszFile;
      v28 = failure->hr;
      _TlgData[2].Ptr = (unsigned __int64)&v28;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      TlgCreateSz(&_TlgData[3], v12);
      v13 = failure->pszModule;
      _TlgData[4].Ptr = (unsigned __int64)&failure->uLineNumber;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      TlgCreateSz(&_TlgData[5], v13);
      v14 = failure->pszMessage;
      contextId = failure->type;
      _TlgData[6].Ptr = (unsigned __int64)&contextId;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgCreateWsz(&_TlgData[7], v14);
      v15 = failure->pszCallContext;
      threadId = failure->threadId;
      _TlgData[8].Ptr = (unsigned __int64)&threadId;
      *(_QWORD *)&_TlgData[8].Size = 4LL;
      TlgCreateSz(&_TlgData[9], v15);
      v16 = failure->callContextOriginating.contextName;
      type = failure->callContextOriginating.contextId;
      _TlgData[10].Ptr = (unsigned __int64)&type;
      *(_QWORD *)&_TlgData[10].Size = 4LL;
      TlgCreateSz(&_TlgData[11], v16);
      TlgCreateWsz(&_TlgData[12], failure->callContextOriginating.contextMessage);
      v17 = failure->callContextCurrent.contextName;
      hr = failure->callContextCurrent.contextId;
      _TlgData[13].Ptr = (unsigned __int64)&hr;
      *(_QWORD *)&_TlgData[13].Size = 4LL;
      TlgCreateSz(&_TlgData[14], v17);
      TlgCreateWsz(&_TlgData[15], failure->callContextCurrent.contextMessage);
      TlgWrite(
        v18,
        &`wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure'::`9'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x10u,
        _TlgData);
    }
  }
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  m_pActivityData = this->m_pActivityData;
  v10 = failure->hr;
  if ( v10 != m_pActivityData->m_failure.m_failureInfo.hr
    && (v10 != m_pActivityData->m_result || m_pActivityData->m_result >= 0) )
  {
    wil::StoredFailureInfo::SetFailureInfo(&m_pActivityData->m_failure, failure);
  }
  if ( lock.m_ptr )
    ReleaseSRWLockExclusive(lock.m_ptr);
  return 1;
}
