/*
 * XREFs of ??$Start@H@BackgroundCycleSlideshowHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x1801750F4
 * Callers:
 *     ?HandleNotification@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180178EB0 (-HandleNotification@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAXW4BackgroundNo.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundCycleSlideshowHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18017D634 (-StartActivity@BackgroundCycleSlideshowHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification *__fastcall PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification::StartActivity(this, *a2);
  return this;
}
