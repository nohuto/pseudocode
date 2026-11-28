/*
 * XREFs of ??$Start@$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1800966FC
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18004D9D0 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180095320 (-StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::StartDeviceListenerActivity *__fastcall InputDial::InputDialTelemetry::StartDeviceListenerActivity::Start<>(
        InputDial::InputDialTelemetry::StartDeviceListenerActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "StartDeviceListenerActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::StartDeviceListenerActivity_vtbl *)InputDial::InputDialTelemetry::StartDeviceListenerActivity::`vftable';
  InputDial::InputDialTelemetry::StartDeviceListenerActivity::StartActivity(result);
  return result;
}
