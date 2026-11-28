/*
 * XREFs of ??1BackgroundHistoryHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801823E4
 * Callers:
 *     _SystemSettings::Personalization::BackgroundHistory::HandleNotification_::_1_::dtor$0 @ 0x180182EC7 (_SystemSettings--Personalization--BackgroundHistory--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176C98 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification::~BackgroundHistoryHandleNotification(
        PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
