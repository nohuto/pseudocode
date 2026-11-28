/*
 * XREFs of ??1PersonalizePreviewBackgroundHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019D534
 * Callers:
 *     _SystemSettings::Personalization::PersonalizePreview::HandleNotification_::_1_::dtor$0 @ 0x18019E633 (_SystemSettings--Personalization--PersonalizePreview--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification::~PersonalizePreviewBackgroundHandleNotification(
        PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
