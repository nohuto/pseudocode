/*
 * XREFs of ??$Start@H@BackgroundChooseFitHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x18017506C
 * Callers:
 *     ?HandleNotification@BackgroundChooseFit@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180178CB0 (-HandleNotification@BackgroundChooseFit@Personalization@SystemSettings@@UEAAXW4BackgroundNotific.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundChooseFitHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18017D05C (-StartActivity@BackgroundChooseFitHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

PersonalizeSettingsTelemetry::BackgroundChooseFitHandleNotification *__fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::BackgroundChooseFitHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitHandleNotification::StartActivity(this, *a2);
  return this;
}
