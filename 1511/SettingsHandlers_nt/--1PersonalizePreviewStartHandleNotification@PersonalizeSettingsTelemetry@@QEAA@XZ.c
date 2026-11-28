/*
 * XREFs of ??1PersonalizePreviewStartHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18016E190
 * Callers:
 *     _SystemSettings::Personalization::PersonalizePreview::HandleNotification_::_1_::dtor$0_1 @ 0x18016F76B (_SystemSettings--Personalization--PersonalizePreview--HandleNotification_--_1_--dtor$0_1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::PersonalizePreviewStartHandleNotification::~PersonalizePreviewStartHandleNotification(
        PersonalizeSettingsTelemetry::PersonalizePreviewStartHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::PersonalizePreviewStartHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
