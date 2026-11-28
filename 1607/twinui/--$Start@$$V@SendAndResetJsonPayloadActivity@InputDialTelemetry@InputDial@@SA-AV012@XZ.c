/*
 * XREFs of ??$Start@$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18039C564
 * Callers:
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1803A1DF4 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180188914 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1803A0D98 (-StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *__fastcall InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::Start<>(
        InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *this)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SendAndResetJsonPayloadActivity");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::`vftable';
  InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::StartActivity(this);
  return this;
}
