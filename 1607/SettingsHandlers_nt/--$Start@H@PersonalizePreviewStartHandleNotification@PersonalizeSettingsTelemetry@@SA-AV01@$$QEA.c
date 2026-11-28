/*
 * XREFs of ??$Start@H@PersonalizePreviewStartHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x18019D2C8
 * Callers:
 *     ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4StartNotification@23@@Z @ 0x18019E900 (-HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4StartNotification@.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@PersonalizePreviewStartHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18019F048 (-StartActivity@PersonalizePreviewStartHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

PersonalizeSettingsTelemetry::PersonalizePreviewStartHandleNotification *__fastcall PersonalizeSettingsTelemetry::PersonalizePreviewStartHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::PersonalizePreviewStartHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"PersonalizePreviewStartHandleNotification");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::PersonalizePreviewStartHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::PersonalizePreviewStartHandleNotification::StartActivity(this, *a2);
  return this;
}
