/*
 * XREFs of ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800914A4
 * Callers:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x180091554 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector_ea_180091554.c)
 * Callees:
 *     ??0?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV012@@Z @ 0x180091648 (--0-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180091FD0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *this,
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *other,
        bool shouldWatchErrors)
{
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rdi
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rdi

  this->__vftable = (wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    &this->m_callbackHolder,
    this,
    0LL,
    shouldWatchErrors);
  p_m_activityData = &this->m_activityData;
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> *)&this->m_activityData,
    (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> *)&other->m_activityData);
  this->m_sharedActivityData.m_pCopy = other->m_sharedActivityData.m_pCopy;
  other->m_sharedActivityData.m_pCopy = 0LL;
  if ( this->m_sharedActivityData.m_pCopy )
  {
    m_pCopy = this->m_sharedActivityData.m_pCopy;
    if ( m_pCopy )
      p_m_activityData = &m_pCopy->m_object;
    else
      p_m_activityData = 0LL;
  }
  this->m_pActivityData = p_m_activityData;
  this->m_callbackHolder.m_pCallContext = &p_m_activityData->m_callContext;
  other->m_pActivityData = &other->m_activityData;
  if ( other->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&other->m_callbackHolder);
}
