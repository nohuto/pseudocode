/*
 * XREFs of ??$Start@$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1800963EC
 * Callers:
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D66C (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180095530 (-StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXX.c)
 */

InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *__fastcall InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::Start<>(
        InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "InitializeMessageServiceEventsSourceActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity_vtbl *)InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StartActivity(result);
  return result;
}
