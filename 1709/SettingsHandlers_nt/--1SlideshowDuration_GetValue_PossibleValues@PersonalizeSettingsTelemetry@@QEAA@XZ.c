/*
 * XREFs of ??1SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180160EAC
 * Callers:
 *     ?_GetValue_PossibleValues@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180164AFC (-_GetValue_PossibleValues@CSlideshowDuration@Personalization@SystemSettings@@AEAAJPEAPEAUIInspec.c)
 *     _SystemSettings::Personalization::CSlideshowDuration::_GetValue_PossibleValues_::_1_::dtor$0 @ 0x180164D3A (_SystemSettings--Personalization--CSlideshowDuration--_GetValue_PossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18014222C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::~SlideshowDuration_GetValue_PossibleValues(
        PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowDuration_GetValue_PossibleValues::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
