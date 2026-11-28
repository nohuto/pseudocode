/*
 * XREFs of ??$Start@$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A29DC
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1803A7A1C (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180188914 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1803A5834 (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::OnAppidChangedActivity *__fastcall InputDial::InputDialTelemetry::OnAppidChangedActivity::Start<>(
        InputDial::InputDialTelemetry::OnAppidChangedActivity *this)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"OnAppidChangedActivity");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnAppidChangedActivity::StartActivity(this);
  return this;
}
