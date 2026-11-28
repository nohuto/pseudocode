/*
 * XREFs of ??$Start@$$V@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180174D40
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B1E0 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180175468 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18017CB48 (-StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXX.c)
 */

PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *__fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::Start<>(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *this)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::StartActivity(this);
  return this;
}
