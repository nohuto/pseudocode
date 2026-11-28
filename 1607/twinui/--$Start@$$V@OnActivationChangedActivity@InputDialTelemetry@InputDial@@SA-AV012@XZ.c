/*
 * XREFs of ??$Start@$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A29A4
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1803A7A1C (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180188914 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1803A5784 (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::OnActivationChangedActivity *__fastcall InputDial::InputDialTelemetry::OnActivationChangedActivity::Start<>(
        InputDial::InputDialTelemetry::OnActivationChangedActivity *this)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"OnActivationChangedActivity");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnActivationChangedActivity::StartActivity(this);
  return this;
}
