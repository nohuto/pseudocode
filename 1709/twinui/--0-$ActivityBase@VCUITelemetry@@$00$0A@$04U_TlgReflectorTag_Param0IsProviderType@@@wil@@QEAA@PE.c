/*
 * XREFs of ??0?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800071E8
 * Callers:
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180012AD0 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180012D10 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x1801E82A0 (-CloseComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?RemoveComponent@ComponentUIPlugin@@UEAAJI@Z @ 0x1801E8C50 (-RemoveComponent@ComponentUIPlugin@@UEAAJI@Z.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801E8FA0 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

void __fastcall wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const char *contextName,
        bool a3)
{
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbx
  wil::StoredFailureInfo *p_m_failure; // rcx

  p_m_activityData = &this->m_activityData;
  this->__vftable = (wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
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
