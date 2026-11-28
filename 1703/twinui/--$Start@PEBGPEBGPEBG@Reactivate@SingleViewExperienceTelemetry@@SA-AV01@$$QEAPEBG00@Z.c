/*
 * XREFs of ??$Start@PEBGPEBGPEBG@Reactivate@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG00@Z @ 0x18001943C
 * Callers:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z @ 0x180019A84 (-StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

SingleViewExperienceTelemetry::Reactivate *__fastcall SingleViewExperienceTelemetry::Reactivate::Start<unsigned short const *,unsigned short const *,unsigned short const *>(
        SingleViewExperienceTelemetry::Reactivate *result,
        const wchar_t **<args_0>,
        const wchar_t **<args_1>,
        const wchar_t **<args_2>)
{
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbx
  wil::StoredFailureInfo *p_m_failure; // rcx

  result->m_callbackHolder.m_pCallback = result;
  p_m_activityData = &result->m_activityData;
  result->m_callbackHolder.m_pCallContext = &result->m_activityData.m_callContext;
  result->m_callbackHolder.m_ppThreadList = 0LL;
  result->m_callbackHolder.m_pNext = 0LL;
  result->m_callbackHolder.m_threadId = 0;
  result->m_pActivityData = &result->m_activityData;
  result->m_activityData.m_State = Created;
  p_m_failure = &result->m_activityData.m_failure;
  p_m_activityData->m_HasRelatedId = 0;
  p_m_activityData->m_callContext.m_ownsMessage = 0;
  p_m_activityData->m_callContext.contextId = 0;
  p_m_activityData->m_callContext.contextName = "Reactivate";
  p_m_activityData->m_callContext.contextMessage = 0LL;
  *(_QWORD *)&p_m_activityData->m_stopCountExpected = 1LL;
  p_m_failure->m_spStrings.m_pCopy = 0LL;
  p_m_failure->m_spStrings.m_size = 0LL;
  memset_0(p_m_failure, 0, 0x90uLL);
  p_m_activityData->m_lock.m_lock.Value = 0LL;
  result->m_sharedActivityData.m_pCopy = 0LL;
  result->__vftable = (SingleViewExperienceTelemetry::Reactivate_vtbl *)SingleViewExperienceTelemetry::Reactivate::`vftable';
  SingleViewExperienceTelemetry::Reactivate::StartActivity(result, *<args_0>, *<args_1>, *<args_2>);
  return result;
}
