/*
 * XREFs of ??$Start@$$V@BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180174CD0
 * Callers:
 *     ?GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180176F40 (-GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18017C8D0 (-StartActivity@BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues *__fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues::Start<>(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues::StartActivity(this);
  return this;
}
