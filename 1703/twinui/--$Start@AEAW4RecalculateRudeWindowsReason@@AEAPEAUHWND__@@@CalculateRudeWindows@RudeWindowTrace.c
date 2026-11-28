/*
 * XREFs of ??$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTraceLogging@@SA?AV01@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@Z @ 0x18004E760
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18005A460 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18004EE30 (-StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

RudeWindowTraceLogging::CalculateRudeWindows *__fastcall RudeWindowTraceLogging::CalculateRudeWindows::Start<enum RecalculateRudeWindowsReason &,HWND__ * &>(
        RudeWindowTraceLogging::CalculateRudeWindows *result,
        RecalculateRudeWindowsReason *<args_0>,
        HWND__ **<args_1>)
{
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbx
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
  p_m_activityData->m_callContext.contextName = "CalculateRudeWindows";
  p_m_activityData->m_callContext.contextMessage = 0LL;
  *(_QWORD *)&p_m_activityData->m_stopCountExpected = 1LL;
  p_m_failure->m_spStrings.m_pCopy = 0LL;
  p_m_failure->m_spStrings.m_size = 0LL;
  memset_0(p_m_failure, 0, 0x90uLL);
  p_m_activityData->m_lock.m_lock.Value = 0LL;
  result->m_sharedActivityData.m_pCopy = 0LL;
  result->__vftable = (RudeWindowTraceLogging::CalculateRudeWindows_vtbl *)RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
