/*
 * XREFs of ??$Start@$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18039C52C
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18039F8E0 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180188914 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1803A0CE8 (-StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::PopulateMenuActivity *__fastcall InputDial::InputDialTelemetry::PopulateMenuActivity::Start<>(
        InputDial::InputDialTelemetry::PopulateMenuActivity *this)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"PopulateMenuActivity");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::PopulateMenuActivity::`vftable';
  InputDial::InputDialTelemetry::PopulateMenuActivity::StartActivity(this);
  return this;
}
