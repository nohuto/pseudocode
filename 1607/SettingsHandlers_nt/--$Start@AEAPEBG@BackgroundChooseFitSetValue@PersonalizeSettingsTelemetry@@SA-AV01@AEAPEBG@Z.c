/*
 * XREFs of ??$Start@AEAPEBG@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180174F54
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017BA30 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801753C0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18017D14C (-StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 */

PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *__fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::Start<unsigned short const * &>(
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::StartActivity(this, *a2);
  return this;
}
