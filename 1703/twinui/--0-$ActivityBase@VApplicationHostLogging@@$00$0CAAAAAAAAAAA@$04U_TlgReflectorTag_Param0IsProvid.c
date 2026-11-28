/*
 * XREFs of ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000DD14
 * Callers:
 *     ??$?0$$V@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800102F0 (--$-0$$V@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@AEAA@U-$integral_co.c)
 *     ??$?0$$V@ActivationWorkerThread@ApplicationHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180012470 (--$-0$$V@ActivationWorkerThread@ApplicationHostTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@.c)
 *     ??$?0$$V@HandleViewCreated@ApplicationHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180016FA0 (--$-0$$V@HandleViewCreated@ApplicationHostTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$V@HandleViewDestroyed@ApplicationHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180017BD0 (--$-0$$V@HandleViewDestroyed@ApplicationHostTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180091FD0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const char *contextName,
        bool a3)
{
  this->__vftable = (wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    &this->m_callbackHolder,
    this,
    &this->m_activityData.m_callContext,
    0);
  this->m_pActivityData = &this->m_activityData;
  this->m_activityData.m_State = Created;
  this->m_activityData.m_HasRelatedId = 0;
  this->m_activityData.m_callContext.contextId = 0;
  this->m_activityData.m_callContext.contextMessage = 0LL;
  this->m_activityData.m_callContext.m_ownsMessage = 0;
  this->m_activityData.m_callContext.contextName = contextName;
  this->m_activityData.m_result = 0;
  this->m_activityData.m_stopCountExpected = 1;
  this->m_activityData.m_failure.m_spStrings.m_pCopy = 0LL;
  this->m_activityData.m_failure.m_spStrings.m_size = 0LL;
  memset_0(&this->m_activityData.m_failure, 0, 0x90uLL);
  this->m_activityData.m_lock.m_lock.Value = 0LL;
  this->m_sharedActivityData.m_pCopy = 0LL;
}
