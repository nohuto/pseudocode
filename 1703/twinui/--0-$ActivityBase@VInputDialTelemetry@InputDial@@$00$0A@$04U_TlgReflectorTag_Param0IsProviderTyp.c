/*
 * XREFs of ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70
 * Callers:
 *     ??$Start@AEBQEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@SA?AV012@AEBQEBG@Z @ 0x180014194 (--$Start@AEBQEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@SA-AV012@AEBQEBG@Z.c)
 *     ??$Start@$$V@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x180014974 (--$Start@$$V@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x180030D48 (--$Start@$$V@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1800963EC (--$Start@$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@SA-AV012.c)
 *     ??$Start@$$V@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18009641C (--$Start@$$V@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@SA-AV012@.c)
 *     ??$Start@$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1800966FC (--$Start@$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18029CA1C (--$Start@$$V@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18029CA4C (--$Start@$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18029CA7C (--$Start@$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@SendReactivateEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18029CAAC (--$Start@$$V@SendReactivateEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A34C8 (--$Start@$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A34F8 (--$Start@$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3528 (--$Start@$$V@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3558 (--$Start@$$V@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3588 (--$Start@$$V@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A35B8 (--$Start@$$V@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@VolumeChangeActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802D08C8 (--$Start@$$V@VolumeChangeActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *this,
        const char *contextName,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *p_m_activityData; // rbx
  wil::StoredFailureInfo *p_m_failure; // rcx

  p_m_activityData = &this->m_activityData;
  this->__vftable = (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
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
