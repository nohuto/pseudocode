/*
 * XREFs of ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180188914
 * Callers:
 *     ??$Start@$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x180188678 (--$Start@$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1801886B0 (--$Start@$$V@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@SA-AV012@.c)
 *     ??$Start@$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1801886E8 (--$Start@$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@SA-AV012.c)
 *     ??$Start@$$V@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18039C4F4 (--$Start@$$V@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18039C52C (--$Start@$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18039C564 (--$Start@$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@SendReactivateEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18039C59C (--$Start@$$V@SendReactivateEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A29A4 (--$Start@$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A29DC (--$Start@$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A2A14 (--$Start@$$V@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A2A4C (--$Start@$$V@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A2A84 (--$Start@$$V@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A2ABC (--$Start@$$V@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@$$V@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803B6D84 (--$Start@$$V@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$Start@PEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@SA?AV012@$$QEAPEBG@Z @ 0x1803B6E0C (--$Start@PEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@SA-AV012@$$QEAPEBG@Z.c)
 *     ??$Start@$$V@VolumeChangeActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803D6FF8 (--$Start@$$V@VolumeChangeActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180080AF0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  result = a1;
  *((_QWORD *)a1 + 38) = 0LL;
  return result;
}
