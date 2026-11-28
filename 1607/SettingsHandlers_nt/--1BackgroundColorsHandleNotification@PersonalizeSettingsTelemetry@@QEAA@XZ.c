/*
 * XREFs of ??1BackgroundColorsHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180176050
 * Callers:
 *     _SystemSettings::Personalization::Background_SuggestedColors::HandleNotification_::_1_::dtor$0 @ 0x180179278 (_SystemSettings--Personalization--Background_SuggestedColors--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundColorsHandleNotification::~BackgroundColorsHandleNotification(
        PersonalizeSettingsTelemetry::BackgroundColorsHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundColorsHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
