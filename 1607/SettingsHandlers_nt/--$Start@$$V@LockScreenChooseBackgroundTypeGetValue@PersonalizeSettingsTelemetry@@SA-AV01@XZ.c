/*
 * XREFs of ??$Start@$$V@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18018FD00
 * Callers:
 *     ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180190B60 (-GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180191388 (-StartActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue *__fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::Start<>(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"LockScreenChooseBackgroundTypeGetValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::StartActivity(this);
  return this;
}
