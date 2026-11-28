/*
 * XREFs of ??$Start@H@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x180195D50
 * Callers:
 *     ?HandleNotification@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180197320 (-HandleNotification@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAXW4SlideshowNotif.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180198A6C (-StartActivity@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification *__fastcall PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SlideshowFolderPickerHandleNotification");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::StartActivity(this, *a2);
  return this;
}
