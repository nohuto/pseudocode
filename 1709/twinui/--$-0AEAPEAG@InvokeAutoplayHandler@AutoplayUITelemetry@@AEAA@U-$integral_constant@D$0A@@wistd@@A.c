/*
 * XREFs of ??$?0AEAPEAG@InvokeAutoplayHandler@AutoplayUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAG@Z @ 0x1801BDBD4
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801C1DAC (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@XZ @ 0x18007DF74 (--0StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ?StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x1801BFE2C (-StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z.c)
 */

void __fastcall AutoplayUITelemetry::InvokeAutoplayHandler::InvokeAutoplayHandler(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        wistd::integral_constant<char,0> <args_0>,
        const wchar_t **__formal)
{
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbx

  this->m_callbackHolder.m_ppThreadList = 0LL;
  p_m_activityData = &this->m_activityData;
  this->m_callbackHolder.m_pNext = 0LL;
  this->m_callbackHolder.m_threadId = 0;
  this->m_callbackHolder.m_pCallContext = &this->m_activityData.m_callContext;
  this->m_callbackHolder.m_pCallback = this;
  this->m_pActivityData = &this->m_activityData;
  this->m_activityData.m_State = Created;
  this->m_activityData.m_HasRelatedId = 0;
  this->m_activityData.m_callContext.contextId = 0;
  this->m_activityData.m_callContext.contextMessage = 0LL;
  this->m_activityData.m_callContext.m_ownsMessage = 0;
  this->m_activityData.m_callContext.contextName = "InvokeAutoplayHandler";
  this->m_activityData.m_result = 0;
  this->m_activityData.m_stopCountExpected = 1;
  wil::StoredFailureInfo::StoredFailureInfo(&this->m_activityData.m_failure);
  p_m_activityData->m_lock.m_lock.Value = 0LL;
  this->m_sharedActivityData.m_pCopy = 0LL;
  this->__vftable = (AutoplayUITelemetry::InvokeAutoplayHandler_vtbl *)AutoplayUITelemetry::InvokeAutoplayHandler::`vftable';
  AutoplayUITelemetry::InvokeAutoplayHandler::StartActivity(this, *__formal);
}
