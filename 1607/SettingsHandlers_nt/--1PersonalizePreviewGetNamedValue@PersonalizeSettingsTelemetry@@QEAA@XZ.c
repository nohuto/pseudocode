/*
 * XREFs of ??1PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019D58C
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019D6E0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     _SystemSettings::Personalization::PersonalizePreview::GetNamedValue_::_1_::dtor$0 @ 0x18019E382 (_SystemSettings--Personalization--PersonalizePreview--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue::~PersonalizePreviewGetNamedValue(
        PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
