/*
 * XREFs of ??1LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801866C0
 * Callers:
 *     _SystemSettings::Personalization::LockScreenOverlayEnabled::GetValue_::_1_::dtor$0 @ 0x180186D5C (_SystemSettings--Personalization--LockScreenOverlayEnabled--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016B3CC (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::~LockScreenOverlayEnabledGetValue(
        PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
