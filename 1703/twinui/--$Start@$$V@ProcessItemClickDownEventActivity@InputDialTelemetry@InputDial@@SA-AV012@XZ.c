/*
 * XREFs of ??$Start@$$V@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3528
 * Callers:
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A6A68 (-_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802A49B4 (-StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity *__fastcall InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::Start<>(
        InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ProcessItemClickDownEventActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity_vtbl *)InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StartActivity(result);
  return result;
}
