/*
 * XREFs of ??1PersonalizePreviewColorHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019D560
 * Callers:
 *     _SystemSettings::Personalization::PersonalizePreview::HandleNotification_::_1_::dtor$0_0 @ 0x18019E8D4 (_SystemSettings--Personalization--PersonalizePreview--HandleNotification_--_1_--dtor$0_0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::PersonalizePreviewColorHandleNotification::~PersonalizePreviewColorHandleNotification(
        PersonalizeSettingsTelemetry::PersonalizePreviewColorHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::PersonalizePreviewColorHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
