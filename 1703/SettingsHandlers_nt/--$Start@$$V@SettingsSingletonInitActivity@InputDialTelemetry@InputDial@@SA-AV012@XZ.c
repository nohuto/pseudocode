/*
 * XREFs of ??$Start@$$V@SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18020B340
 * Callers:
 *     ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x180218430 (-OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802130D4 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18021925C (-StartActivity@SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::SettingsSingletonInitActivity *__fastcall InputDial::InputDialTelemetry::SettingsSingletonInitActivity::Start<>(
        InputDial::InputDialTelemetry::SettingsSingletonInitActivity *this)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "SettingsSingletonInitActivity");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::SettingsSingletonInitActivity::`vftable';
  InputDial::InputDialTelemetry::SettingsSingletonInitActivity::StartActivity(this);
  return this;
}
