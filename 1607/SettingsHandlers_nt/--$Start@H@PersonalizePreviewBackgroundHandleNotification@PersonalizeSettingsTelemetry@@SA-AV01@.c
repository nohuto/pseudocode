/*
 * XREFs of ??$Start@H@PersonalizePreviewBackgroundHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x18019D240
 * Callers:
 *     ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18019E3E0 (-HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotifica.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@PersonalizePreviewBackgroundHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18019ED80 (-StartActivity@PersonalizePreviewBackgroundHandleNotification@PersonalizeSettingsTelemetry@@QEAA.c)
 */

PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification *__fastcall PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"PersonalizePreviewBackgroundHandleNotification");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification::StartActivity(this, *a2);
  return this;
}
