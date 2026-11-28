/*
 * XREFs of ??1BackgroundChooseFitHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014C034
 * Callers:
 *     _SystemSettings::Personalization::BackgroundChooseFit::HandleNotification_::_1_::dtor$0 @ 0x18014EA88 (_SystemSettings--Personalization--BackgroundChooseFit--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitHandleNotification::~BackgroundChooseFitHandleNotification(
        PersonalizeSettingsTelemetry::BackgroundChooseFitHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
