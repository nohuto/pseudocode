/*
 * XREFs of ??1BackgroundCycleSlideshowHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801760D4
 * Callers:
 *     _SystemSettings::Personalization::BackgroundCycleSlideshow::HandleNotification_::_1_::dtor$0 @ 0x180179078 (_SystemSettings--Personalization--BackgroundCycleSlideshow--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification::~BackgroundCycleSlideshowHandleNotification(
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
