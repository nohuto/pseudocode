/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802EEDC0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18004E8FC (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801875A4 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?get@?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLogging@@P6AXXZ@Z @ 0x18026149C (-get@-$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLoggi.c)
 */

char __fastcall wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const wil::FailureInfo *failure)
{
  wil::details::static_lazy<CommonStartTelemetryLogging> *v4; // rcx
  CommonStartTelemetryLogging *v5; // rax
  const char *v6; // rdx
  const char *v7; // rdx
  const wchar_t *v8; // rdx
  const char *v9; // rdx
  const char *v10; // rdx
  const char *v11; // rdx
  const _TlgProvider_t *v12; // r10
  CommonStartTelemetryLogging *v13; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v19; // rdx
  int failureId; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v22; // r10
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rcx
  HRESULT v24; // eax
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  __int32 contextId; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int threadId; // [rsp+38h] [rbp-C8h] BYREF
  __int32 type; // [rsp+3Ch] [rbp-C4h] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+50h] [rbp-B0h] BYREF

  if ( this->WasAlreadyReportedToTelemetry(this, failure->failureId) )
  {
    v13 = wil::details::static_lazy<CommonStartTelemetryLogging>::get(
            v4,
            (int (__fastcall *)())lambda_d4015babfde9ac14d130539030d425b5_::_lambda_invoker_cdecl_);
    if ( v13->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v13->m_providerHandle, 0x200000000000uLL) )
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
      v19 = failure->callContextCurrent.contextName;
      v26 = failure->callContextCurrent.contextId;
      _TlgData[13].Ptr = (unsigned __int64)&v26;
      *(_QWORD *)&_TlgData[13].Size = 4LL;
      TlgCreateSz(&_TlgData[14], v19);
      TlgCreateWsz(&_TlgData[15], failure->callContextCurrent.contextMessage);
      failureId = failure->failureId;
      pszFunction = failure->pszFunction;
      _TlgData[16].Ptr = (unsigned __int64)&v31;
      LODWORD(lock.m_ptr) = failure->cFailureCount;
      v31 = failureId;
      _TlgData[17].Ptr = (unsigned __int64)&lock;
      *(_QWORD *)&_TlgData[16].Size = 4LL;
      *(_QWORD *)&_TlgData[17].Size = 4LL;
      TlgCreateSz(&_TlgData[18], pszFunction);
      TlgWrite(
        v22,
        (char *)&`wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure'::`18'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x13u,
        _TlgData);
    }
  }
  else
  {
    v5 = wil::details::static_lazy<CommonStartTelemetryLogging>::get(
           v4,
           (int (__fastcall *)())lambda_d4015babfde9ac14d130539030d425b5_::_lambda_invoker_cdecl_);
    if ( v5->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v5->m_providerHandle, 0x200000000000uLL) )
    {
      v6 = failure->pszFile;
      v26 = failure->hr;
      _TlgData[2].Ptr = (unsigned __int64)&v26;
      *(_QWORD *)&_TlgData[2].Size = 4LL;
      TlgCreateSz(&_TlgData[3], v6);
      v7 = failure->pszModule;
      _TlgData[4].Ptr = (unsigned __int64)&failure->uLineNumber;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      TlgCreateSz(&_TlgData[5], v7);
      v8 = failure->pszMessage;
      contextId = failure->type;
      _TlgData[6].Ptr = (unsigned __int64)&contextId;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgCreateWsz(&_TlgData[7], v8);
      v9 = failure->pszCallContext;
      threadId = failure->threadId;
      _TlgData[8].Ptr = (unsigned __int64)&threadId;
      *(_QWORD *)&_TlgData[8].Size = 4LL;
      TlgCreateSz(&_TlgData[9], v9);
      v10 = failure->callContextOriginating.contextName;
      type = failure->callContextOriginating.contextId;
      _TlgData[10].Ptr = (unsigned __int64)&type;
      *(_QWORD *)&_TlgData[10].Size = 4LL;
      TlgCreateSz(&_TlgData[11], v10);
      TlgCreateWsz(&_TlgData[12], failure->callContextOriginating.contextMessage);
      v11 = failure->callContextCurrent.contextName;
      hr = failure->callContextCurrent.contextId;
      _TlgData[13].Ptr = (unsigned __int64)&hr;
      *(_QWORD *)&_TlgData[13].Size = 4LL;
      TlgCreateSz(&_TlgData[14], v11);
      TlgCreateWsz(&_TlgData[15], failure->callContextCurrent.contextMessage);
      TlgWrite(
        v12,
        (char *)&`wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure'::`9'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        0x10u,
        _TlgData);
    }
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this,
    (CCaptureByMoving<CMemString<CMemString_PolicyLocalMem> > *)&lock);
  m_pActivityData = this->m_pActivityData;
  v24 = failure->hr;
  if ( v24 != m_pActivityData->m_failure.m_failureInfo.hr
    && (v24 != m_pActivityData->m_result || m_pActivityData->m_result >= 0) )
  {
    wil::StoredFailureInfo::SetFailureInfo(&m_pActivityData->m_failure, failure);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  return 1;
}
