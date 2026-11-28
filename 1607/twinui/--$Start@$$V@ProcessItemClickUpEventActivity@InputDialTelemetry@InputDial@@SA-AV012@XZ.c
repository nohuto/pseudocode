/*
 * XREFs of ??$Start@$$V@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A2A4C
 * Callers:
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1803A7FE8 (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180188914 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1803A5994 (-StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity *__fastcall InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::Start<>(
        InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity *this)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ProcessItemClickUpEventActivity");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::StartActivity(this);
  return this;
}
