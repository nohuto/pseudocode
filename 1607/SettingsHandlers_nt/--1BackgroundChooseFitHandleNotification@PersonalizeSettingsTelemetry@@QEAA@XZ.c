/*
 * XREFs of ??1BackgroundChooseFitHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180175FA0
 * Callers:
 *     _SystemSettings::Personalization::BackgroundChooseFit::HandleNotification_::_1_::dtor$0 @ 0x180178E78 (_SystemSettings--Personalization--BackgroundChooseFit--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitHandleNotification::~BackgroundChooseFitHandleNotification(
        PersonalizeSettingsTelemetry::BackgroundChooseFitHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
