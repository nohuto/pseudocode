/*
 * XREFs of ??1LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180162BBC
 * Callers:
 *     _SystemSettings::Personalization::LockScreenOverlayEnabled::HandleNotification_::_1_::dtor$0 @ 0x18016326B (_SystemSettings--Personalization--LockScreenOverlayEnabled--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::~LockScreenOverlayEnabledHandleNotification(
        PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
