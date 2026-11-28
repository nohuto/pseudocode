/*
 * XREFs of ??$Start@H@BackgroundHistoryHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x180182180
 * Callers:
 *     ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180182C00 (-HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotificat.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundHistoryHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180183350 (-StartActivity@BackgroundHistoryHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification *__fastcall PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"BackgroundHistoryHandleNotification");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification::StartActivity(this, *a2);
  return this;
}
