/*
 * XREFs of ??$Start@H@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@SA?AV01@$$QEAH@Z @ 0x1801864F4
 * Callers:
 *     ?HandleNotification@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180186D70 (-HandleNotification@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAXW4SlideshowNot.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180183538 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?StartActivity@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180187148 (-StartActivity@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification *__fastcall PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::Start<int>(
        PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification *this,
        unsigned int *a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"LockScreenOverlayEnabledHandleNotification");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::StartActivity(this, *a2);
  return this;
}
