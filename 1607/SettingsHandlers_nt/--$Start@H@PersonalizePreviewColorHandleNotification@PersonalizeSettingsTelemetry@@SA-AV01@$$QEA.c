/*
 * XREFs of ??$Start@H@PersonalizePreviewColorHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x18019D284
 * Callers:
 *     ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x18019E660 (-HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4ColorNotification@.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@PersonalizePreviewColorHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18019EE70 (-StartActivity@PersonalizePreviewColorHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

PersonalizeSettingsTelemetry::PersonalizePreviewColorHandleNotification *__fastcall PersonalizeSettingsTelemetry::PersonalizePreviewColorHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::PersonalizePreviewColorHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"PersonalizePreviewColorHandleNotification");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::PersonalizePreviewColorHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::PersonalizePreviewColorHandleNotification::StartActivity(this, *a2);
  return this;
}
