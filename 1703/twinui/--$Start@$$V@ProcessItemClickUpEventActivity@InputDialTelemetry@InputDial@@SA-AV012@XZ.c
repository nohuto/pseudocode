/*
 * XREFs of ??$Start@$$V@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1802A3558
 * Callers:
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A6B44 (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802A4A70 (-StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity *__fastcall InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::Start<>(
        InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ProcessItemClickUpEventActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity_vtbl *)InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::StartActivity(result);
  return result;
}
