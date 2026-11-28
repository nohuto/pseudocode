/*
 * XREFs of ??1BackgroundChooseBackgroundHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180175E6C
 * Callers:
 *     _SystemSettings::Personalization::BackgroundChooseBackground::HandleNotification_::_1_::dtor$0 @ 0x180178C77 (_SystemSettings--Personalization--BackgroundChooseBackground--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundHandleNotification::~BackgroundChooseBackgroundHandleNotification(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
