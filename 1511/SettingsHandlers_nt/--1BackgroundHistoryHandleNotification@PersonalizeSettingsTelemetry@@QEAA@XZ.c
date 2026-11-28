/*
 * XREFs of ??1BackgroundHistoryHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180155E70
 * Callers:
 *     _SystemSettings::Personalization::BackgroundHistory::HandleNotification_::_1_::dtor$0 @ 0x180156977 (_SystemSettings--Personalization--BackgroundHistory--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification::~BackgroundHistoryHandleNotification(
        PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundHistoryHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
