/*
 * XREFs of ??$Start@H@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x180195D94
 * Callers:
 *     ?HandleNotification@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180197560 (-HandleNotification@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAXW4SlideshowNoti.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180198C44 (-StartActivity@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification *__fastcall PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SlideshowSourceManagerHandleNotification");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::StartActivity(this, *a2);
  return this;
}
