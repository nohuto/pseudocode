/*
 * XREFs of ??1SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180196528
 * Callers:
 *     _SystemSettings::Personalization::CSlideshowSourceManager::HandleNotification_::_1_::dtor$0 @ 0x18019776F (_SystemSettings--Personalization--CSlideshowSourceManager--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::~SlideshowSourceManagerHandleNotification(
        PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
