/*
 * XREFs of ??$Start@AEAW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@AEAIPEBG@Invoke@ShellExperienceDispatcherTelemetry@@SA?AV01@AEAW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@AEAI$$QEAPEBG@Z @ 0x1800919A4
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180054E10 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPEBG@Z @ 0x180091CC0 (-StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerIntero.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

ShellExperienceDispatcherTelemetry::Invoke *__fastcall ShellExperienceDispatcherTelemetry::Invoke::Start<enum Windows::Internal::Shell::ViewManagerInterop::ViewEventType &,unsigned int &,unsigned short const *>(
        ShellExperienceDispatcherTelemetry::Invoke *result,
        Windows::Internal::Shell::ViewManagerInterop::ViewEventType *<args_0>,
        unsigned int *<args_1>,
        const wchar_t **<args_2>)
{
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbx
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
  p_m_activityData->m_callContext.contextName = "Invoke";
  p_m_activityData->m_callContext.contextMessage = 0LL;
  *(_QWORD *)&p_m_activityData->m_stopCountExpected = 1LL;
  p_m_failure->m_spStrings.m_pCopy = 0LL;
  p_m_failure->m_spStrings.m_size = 0LL;
  memset_0(p_m_failure, 0, 0x90uLL);
  p_m_activityData->m_lock.m_lock.Value = 0LL;
  result->m_sharedActivityData.m_pCopy = 0LL;
  result->__vftable = (ShellExperienceDispatcherTelemetry::Invoke_vtbl *)ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  ShellExperienceDispatcherTelemetry::Invoke::StartActivity(result, *<args_0>, *<args_1>, *<args_2>);
  return result;
}
