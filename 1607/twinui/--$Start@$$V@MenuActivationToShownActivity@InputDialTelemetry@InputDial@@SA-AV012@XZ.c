/*
 * XREFs of ??$Start@$$V@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803A2934
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A8384 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18018E254 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1803A55EC (-StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::MenuActivationToShownActivity *__fastcall InputDial::InputDialTelemetry::MenuActivationToShownActivity::Start<>(
        InputDial::InputDialTelemetry::MenuActivationToShownActivity *this)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"MenuActivationToShownActivity");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::StartActivity(this);
  return this;
}
