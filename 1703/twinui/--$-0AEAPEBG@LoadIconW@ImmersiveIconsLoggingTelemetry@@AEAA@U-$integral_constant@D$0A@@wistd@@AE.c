/*
 * XREFs of ??$?0AEAPEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEBG@Z @ 0x1804AEF44
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1804B0290 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@XZ @ 0x18004E84C (--0StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z @ 0x1804B0768 (-StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z.c)
 */

void __fastcall ImmersiveIconsLoggingTelemetry::LoadIconW::LoadIconW(
        ImmersiveIconsLoggingTelemetry::LoadIconW *this,
        wistd::integral_constant<char,0> <args_0>,
        const wchar_t **__formal)
{
  wil::ActivityBase<ImmersiveIconsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ImmersiveIconsLogging,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbx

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
  this->m_activityData.m_callContext.contextName = "LoadIconW";
  this->m_activityData.m_result = 0;
  this->m_activityData.m_stopCountExpected = 1;
  wil::StoredFailureInfo::StoredFailureInfo(&this->m_activityData.m_failure);
  p_m_activityData->m_lock.m_lock.Value = 0LL;
  this->m_sharedActivityData.m_pCopy = 0LL;
  this->__vftable = (ImmersiveIconsLoggingTelemetry::LoadIconW_vtbl *)ImmersiveIconsLoggingTelemetry::LoadIconW::`vftable';
  ImmersiveIconsLoggingTelemetry::LoadIconW::StartActivity(this, *__formal);
}
