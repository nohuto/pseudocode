/*
 * XREFs of ??1BackgroundColorsHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014C0E4
 * Callers:
 *     _SystemSettings::Personalization::Background_SuggestedColors::HandleNotification_::_1_::dtor$0 @ 0x18014EE88 (_SystemSettings--Personalization--Background_SuggestedColors--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundColorsHandleNotification::~BackgroundColorsHandleNotification(
        PersonalizeSettingsTelemetry::BackgroundColorsHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundColorsHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
