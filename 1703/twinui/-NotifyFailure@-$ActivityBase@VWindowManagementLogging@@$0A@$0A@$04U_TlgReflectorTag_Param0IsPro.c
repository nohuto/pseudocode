/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803292F0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18004E8FC (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801875A4 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

char __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const wil::FailureInfo *failure)
{
  HRESULT hr; // eax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  unsigned int v7; // r11d
  wil::FailureType type; // ecx
  const wchar_t *pszMessage; // rdx
  unsigned int v10; // r11d
  unsigned int threadId; // ecx
  const char *pszCallContext; // rdx
  unsigned int v13; // r11d
  int contextId; // ecx
  const char *contextName; // rdx
  unsigned int v16; // r11d
  int v17; // ecx
  const char *v18; // rdx
  unsigned int v19; // r11d
  int failureId; // ecx
  const char *pszFunction; // rdx
  unsigned int v22; // r11d
  const _TlgProvider_t *v23; // r10
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rcx
  HRESULT v25; // eax
  HRESULT v27; // [rsp+30h] [rbp-D0h] BYREF
  wil::FailureType v28; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+3Ch] [rbp-C4h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+50h] [rbp-B0h] BYREF

  if ( wil::details::static_lazy<WindowManagementLogging>::get(
         (wil::details::static_lazy<WindowManagementLogging> *)this,
         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    hr = failure->hr;
    pszFile = failure->pszFile;
    _TlgData[2].Reserved = 0;
    v27 = hr;
    _TlgData[2].Ptr = (unsigned __int64)&v27;
    _TlgData[2].Size = 4;
    TlgCreateSz(&_TlgData[3], pszFile);
    pszModule = failure->pszModule;
    _TlgData[4].Reserved = 0;
    _TlgData[4].Ptr = (unsigned __int64)&failure->uLineNumber;
    _TlgData[4].Size = v7;
    TlgCreateSz(&_TlgData[5], pszModule);
    type = failure->type;
    pszMessage = failure->pszMessage;
    _TlgData[6].Reserved = 0;
    v28 = type;
    _TlgData[6].Ptr = (unsigned __int64)&v28;
    _TlgData[6].Size = v10;
    TlgCreateWsz(&_TlgData[7], pszMessage);
    threadId = failure->threadId;
    pszCallContext = failure->pszCallContext;
    _TlgData[8].Reserved = 0;
    v29 = threadId;
    _TlgData[8].Ptr = (unsigned __int64)&v29;
    _TlgData[8].Size = v13;
    TlgCreateSz(&_TlgData[9], pszCallContext);
    contextId = failure->callContextOriginating.contextId;
    contextName = failure->callContextOriginating.contextName;
    _TlgData[10].Reserved = 0;
    v30 = contextId;
    _TlgData[10].Ptr = (unsigned __int64)&v30;
    _TlgData[10].Size = v16;
    TlgCreateSz(&_TlgData[11], contextName);
    TlgCreateWsz(&_TlgData[12], failure->callContextOriginating.contextMessage);
    v17 = failure->callContextCurrent.contextId;
    v18 = failure->callContextCurrent.contextName;
    _TlgData[13].Reserved = 0;
    v31 = v17;
    _TlgData[13].Ptr = (unsigned __int64)&v31;
    _TlgData[13].Size = v19;
    TlgCreateSz(&_TlgData[14], v18);
    TlgCreateWsz(&_TlgData[15], failure->callContextCurrent.contextMessage);
    failureId = failure->failureId;
    _TlgData[16].Reserved = 0;
    _TlgData[17].Reserved = 0;
    pszFunction = failure->pszFunction;
    _TlgData[16].Ptr = (unsigned __int64)&v32;
    LODWORD(lock.m_ptr) = failure->cFailureCount;
    v32 = failureId;
    _TlgData[17].Ptr = (unsigned __int64)&lock;
    _TlgData[16].Size = v22;
    _TlgData[17].Size = v22;
    TlgCreateSz(&_TlgData[18], pszFunction);
    TlgWrite(
      v23,
      (char *)&`wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure'::`18'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      0LL,
      0x13u,
      _TlgData);
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this,
    (CCaptureByMoving<CMemString<CMemString_PolicyLocalMem> > *)&lock);
  m_pActivityData = this->m_pActivityData;
  v25 = failure->hr;
  if ( v25 != m_pActivityData->m_failure.m_failureInfo.hr
    && (v25 != m_pActivityData->m_result || m_pActivityData->m_result >= 0) )
  {
    wil::StoredFailureInfo::SetFailureInfo(&m_pActivityData->m_failure, failure);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  return 1;
}
