/*
 * XREFs of ??$Start@AEAPEBG@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x18018FD38
 * Callers:
 *     ?SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180191040 (-SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18019153C (-StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 */

PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue *__fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::Start<unsigned short const * &>(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"LockScreenChooseBackgroundTypeSetValue");
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::StartActivity(this, *a2);
  return this;
}
