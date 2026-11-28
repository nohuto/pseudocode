/*
 * XREFs of ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009139C
 * Callers:
 *     ??$?0PEBGPEBG_N@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1$$QEA_N@Z @ 0x180011290 (--$-0PEBGPEBG_N@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@AEAA@U-$i.c)
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x180011344 (--$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0$$QEAIAE.c)
 *     ??$?0PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1$$QEAI@Z @ 0x180011700 (--$-0PEBGPEBGI@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@AEAA@U-$integral_.c)
 *     ??$?0PEBGPEBGI_N_NAEA_N@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1$$QEAI$$QEA_N3AEA_N@Z @ 0x180011A94 (--$-0PEBGPEBGI_N_NAEA_N@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@AEAA@U-.c)
 *     ??$?0PEBGPEBG@Uncloak@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1@Z @ 0x180011EBC (--$-0PEBGPEBG@Uncloak@SingleViewExperienceTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@$$QE.c)
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Show@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x18008F254 (--$Start@PEBGPEBGIAEBQEAUHWND__@@@Show@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0$$QEAIAE.c)
 *     ??$?0PEBGPEBGAEBQEAUHWND__@@@Launch@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1AEBQEAUHWND__@@@Z @ 0x180090A3C (--$-0PEBGPEBGAEBQEAUHWND__@@@Launch@SingleViewExperienceTelemetry@@AEAA@U-$integral_constant@D$0.c)
 *     ??$?0PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1@Z @ 0x1800917A0 (--$-0PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@AEAA@U-$integral_constant@D$0A@@w.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const char *contextName,
        bool a3)
{
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbx
  wil::StoredFailureInfo *p_m_failure; // rcx

  p_m_activityData = &this->m_activityData;
  this->__vftable = (wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  this->m_callbackHolder.m_ppThreadList = 0LL;
  this->m_callbackHolder.m_pCallContext = &this->m_activityData.m_callContext;
  this->m_callbackHolder.m_pCallback = this;
  this->m_callbackHolder.m_pNext = 0LL;
  this->m_callbackHolder.m_threadId = 0;
  this->m_pActivityData = &this->m_activityData;
  p_m_failure = &this->m_activityData.m_failure;
  p_m_activityData->m_State = Created;
  p_m_activityData->m_HasRelatedId = 0;
  p_m_activityData->m_callContext.contextName = contextName;
  p_m_activityData->m_callContext.m_ownsMessage = 0;
  p_m_activityData->m_callContext.contextId = 0;
  p_m_activityData->m_callContext.contextMessage = 0LL;
  *(_QWORD *)&p_m_activityData->m_stopCountExpected = 1LL;
  p_m_failure->m_spStrings.m_pCopy = 0LL;
  p_m_failure->m_spStrings.m_size = 0LL;
  memset_0(p_m_failure, 0, 0x90uLL);
  p_m_activityData->m_lock.m_lock.Value = 0LL;
  this->m_sharedActivityData.m_pCopy = 0LL;
}
