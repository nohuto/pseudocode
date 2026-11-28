/*
 * XREFs of ??1LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180162BE8
 * Callers:
 *     _SystemSettings::Personalization::LockScreenOverlayEnabled::DoGenericAsyncWork_::_1_::dtor$0 @ 0x180162F93 (_SystemSettings--Personalization--LockScreenOverlayEnabled--DoGenericAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::~LockScreenOverlayEnabledSetValue(
        PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
