/*
 * XREFs of ??$Start@$$V@LockScreenChooseBackgroundTypeGetPossibleValues@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18018FCC8
 * Callers:
 *     ?GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801908A0 (-GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801912C4 (-StartActivity@LockScreenChooseBackgroundTypeGetPossibleValues@PersonalizeSettingsTelemetry@@QEA.c)
 */

PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetPossibleValues *__fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetPossibleValues::Start<>(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetPossibleValues *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"LockScreenChooseBackgroundTypeGetPossibleValues");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetPossibleValues::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetPossibleValues::StartActivity(this);
  return this;
}
