/*
 * XREFs of ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18028B078
 * Callers:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x18028B04C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto_ea_18028B04C.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290E18 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007B8B4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z @ 0x18007BA70 (--0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z @ 0x18007DFA4 (--0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z.c)
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *this,
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *other,
        bool shouldWatchErrors)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbx
  bool v6; // zf

  this->__vftable = (wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    &this->m_callbackHolder,
    this,
    0LL,
    shouldWatchErrors);
  p_m_activityData = &this->m_activityData;
  this->m_activityData.m_State = Created;
  this->m_activityData.m_HasRelatedId = 0;
  this->m_activityData.m_State = other->m_activityData.m_State;
  this->m_activityData.m_HasRelatedId = other->m_activityData.m_HasRelatedId;
  this->m_activityData.m_Id = other->m_activityData.m_Id;
  this->m_activityData.m_CapturedRelatedId = other->m_activityData.m_CapturedRelatedId;
  other->m_activityData.m_State = Created;
  other->m_activityData.m_HasRelatedId = 0;
  wil::details::StoredCallContextInfo::StoredCallContextInfo(
    &this->m_activityData.m_callContext,
    &other->m_activityData.m_callContext);
  this->m_activityData.m_stopCountExpected = other->m_activityData.m_stopCountExpected;
  this->m_activityData.m_result = other->m_activityData.m_result;
  wil::StoredFailureInfo::StoredFailureInfo(&this->m_activityData.m_failure, &other->m_activityData.m_failure);
  this->m_activityData.m_lock.m_lock.Value = 0LL;
  this->m_sharedActivityData.m_pCopy = other->m_sharedActivityData.m_pCopy;
  other->m_sharedActivityData.m_pCopy = 0LL;
  if ( this->m_sharedActivityData.m_pCopy )
    p_m_activityData = (wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *)((__int64)&this->m_sharedActivityData.m_pCopy->m_object & -(__int64)(this->m_sharedActivityData.m_pCopy != 0LL));
  this->m_pActivityData = p_m_activityData;
  this->m_callbackHolder.m_pCallContext = &p_m_activityData->m_callContext;
  v6 = other->m_callbackHolder.m_threadId == 0;
  other->m_pActivityData = &other->m_activityData;
  if ( !v6 )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&other->m_callbackHolder);
}
