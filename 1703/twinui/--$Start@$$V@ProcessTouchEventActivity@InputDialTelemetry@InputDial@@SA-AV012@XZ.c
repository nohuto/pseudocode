/*
 * XREFs of ??$Start@$$V@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A35B8
 * Callers:
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A72D4 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802A4BE8 (-StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::ProcessTouchEventActivity *__fastcall InputDial::InputDialTelemetry::ProcessTouchEventActivity::Start<>(
        InputDial::InputDialTelemetry::ProcessTouchEventActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ProcessTouchEventActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::ProcessTouchEventActivity_vtbl *)InputDial::InputDialTelemetry::ProcessTouchEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::StartActivity(result);
  return result;
}
