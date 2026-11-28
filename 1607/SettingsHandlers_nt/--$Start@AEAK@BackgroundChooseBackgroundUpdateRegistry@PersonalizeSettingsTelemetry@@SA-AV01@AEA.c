/*
 * XREFs of ??$Start@AEAK@BackgroundChooseBackgroundUpdateRegistry@PersonalizeSettingsTelemetry@@SA?AV01@AEAK@Z @ 0x180174EC8
 * Callers:
 *     ?UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z @ 0x180180EC0 (-UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundChooseBackgroundUpdateRegistry@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18017CCF4 (-StartActivity@BackgroundChooseBackgroundUpdateRegistry@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateRegistry *__fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateRegistry::Start<unsigned long &>(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateRegistry *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateRegistry::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateRegistry::StartActivity(this, *a2);
  return this;
}
