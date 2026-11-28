/*
 * XREFs of ??1BackgroundCycleSlideshowHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014C168
 * Callers:
 *     _SystemSettings::Personalization::BackgroundCycleSlideshow::HandleNotification_::_1_::dtor$0 @ 0x18014EC88 (_SystemSettings--Personalization--BackgroundCycleSlideshow--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification::~BackgroundCycleSlideshowHandleNotification(
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
