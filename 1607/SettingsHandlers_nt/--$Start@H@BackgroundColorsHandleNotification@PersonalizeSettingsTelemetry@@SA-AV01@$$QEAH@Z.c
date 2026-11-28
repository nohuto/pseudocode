/*
 * XREFs of ??$Start@H@BackgroundColorsHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x1801750B0
 * Callers:
 *     ?HandleNotification@Background_SuggestedColors@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1801790B0 (-HandleNotification@Background_SuggestedColors@Personalization@SystemSettings@@UEAAXW4Background.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundColorsHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18017D3BC (-StartActivity@BackgroundColorsHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

PersonalizeSettingsTelemetry::BackgroundColorsHandleNotification *__fastcall PersonalizeSettingsTelemetry::BackgroundColorsHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::BackgroundColorsHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundColorsHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::BackgroundColorsHandleNotification::StartActivity(this, *a2);
  return this;
}
