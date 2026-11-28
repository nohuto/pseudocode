/*
 * XREFs of ??$Start@H@BackgroundChooseBackgroundHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x180174FE4
 * Callers:
 *     ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180178A30 (-HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4Background.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundChooseBackgroundHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18017CA58 (-StartActivity@BackgroundChooseBackgroundHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK.c)
 */

PersonalizeSettingsTelemetry::BackgroundChooseBackgroundHandleNotification *__fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundHandleNotification::StartActivity(this, *a2);
  return this;
}
