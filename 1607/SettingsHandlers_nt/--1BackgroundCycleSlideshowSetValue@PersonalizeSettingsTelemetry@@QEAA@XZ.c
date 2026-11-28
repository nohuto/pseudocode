/*
 * XREFs of ??1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180176100
 * Callers:
 *     ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017BE60 (-SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::Personalization::BackgroundCycleSlideshow::SetValue_::_1_::dtor$0 @ 0x18017C1A5 (_SystemSettings--Personalization--BackgroundCycleSlideshow--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::~BackgroundCycleSlideshowSetValue(
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
