/*
 * XREFs of ??$Start@$$V@SendReactivateEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18029CAAC
 * Callers:
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x1802A120C (-SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802A1808 (-StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::SendReactivateEventActivity *__fastcall InputDial::InputDialTelemetry::SendReactivateEventActivity::Start<>(
        InputDial::InputDialTelemetry::SendReactivateEventActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SendReactivateEventActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::SendReactivateEventActivity_vtbl *)InputDial::InputDialTelemetry::SendReactivateEventActivity::`vftable';
  InputDial::InputDialTelemetry::SendReactivateEventActivity::StartActivity(result);
  return result;
}
