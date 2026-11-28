/*
 * XREFs of ??$Start@$$V@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18039C4F4
 * Callers:
 *     ?OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18039F420 (-OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180188914 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1803A0C38 (-StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *__fastcall InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::Start<>(
        InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *this)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"OnViewPropertiesChangingActivity");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::`vftable';
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::StartActivity(this);
  return this;
}
