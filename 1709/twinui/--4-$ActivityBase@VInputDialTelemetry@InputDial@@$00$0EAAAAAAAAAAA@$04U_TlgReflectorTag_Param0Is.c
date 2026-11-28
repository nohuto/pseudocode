/*
 * XREFs of ??4?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18028B640
 * Callers:
 *     ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x18028BB50 (--4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z @ 0x18028BBC8 (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??4?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x18007DE00 (--4-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@V.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18028AA70 (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflecto_ea_18028AA70.c)
 */

wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *__fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *this,
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *other)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbp
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *v4; // rdi
  wil::details::ThreadFailureCallbackHolder *p_m_callbackHolder; // rcx
  bool v7; // zf

  p_m_activityData = &other->m_activityData;
  v4 = &this->m_activityData;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> *)&this->m_activityData,
    (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> *)&other->m_activityData);
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&this->m_sharedActivityData);
  this->m_sharedActivityData.m_pCopy = other->m_sharedActivityData.m_pCopy;
  other->m_sharedActivityData.m_pCopy = 0LL;
  if ( this->m_sharedActivityData.m_pCopy )
    v4 = (wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *)((__int64)&this->m_sharedActivityData.m_pCopy->m_object & -(__int64)(this->m_sharedActivityData.m_pCopy != 0LL));
  this->m_pActivityData = v4;
  this->m_callbackHolder.m_pCallContext = &v4->m_callContext;
  p_m_callbackHolder = &this->m_callbackHolder;
  if ( other->m_callbackHolder.m_threadId )
  {
    if ( !this->m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StartWatching(p_m_callbackHolder);
  }
  else if ( this->m_callbackHolder.m_threadId )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(p_m_callbackHolder);
  }
  v7 = other->m_callbackHolder.m_threadId == 0;
  other->m_pActivityData = p_m_activityData;
  if ( !v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&other->m_callbackHolder);
  return this;
}
