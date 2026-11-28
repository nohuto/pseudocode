/*
 * XREFs of ??$Start@H@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x180189B94
 * Callers:
 *     ?HandleNotification@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18018AE60 (-HandleNotification@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAXW4SlideshowNotif.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180183538 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?StartActivity@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18018C284 (-StartActivity@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification *__fastcall PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"SlideshowFolderPickerHandleNotification");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::StartActivity(this, *a2);
  return this;
}
