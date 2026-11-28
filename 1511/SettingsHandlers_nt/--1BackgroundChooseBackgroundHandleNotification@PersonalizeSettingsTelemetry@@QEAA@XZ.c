/*
 * XREFs of ??1BackgroundChooseBackgroundHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014BF00
 * Callers:
 *     _SystemSettings::Personalization::BackgroundChooseBackground::HandleNotification_::_1_::dtor$0 @ 0x18014E887 (_SystemSettings--Personalization--BackgroundChooseBackground--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundHandleNotification::~BackgroundChooseBackgroundHandleNotification(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
