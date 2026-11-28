/*
 * XREFs of ??$Start@$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18029CA7C
 * Callers:
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1802A28E0 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802A174C (-StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *__fastcall InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::Start<>(
        InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SendAndResetJsonPayloadActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity_vtbl *)InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::`vftable';
  InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::StartActivity(result);
  return result;
}
