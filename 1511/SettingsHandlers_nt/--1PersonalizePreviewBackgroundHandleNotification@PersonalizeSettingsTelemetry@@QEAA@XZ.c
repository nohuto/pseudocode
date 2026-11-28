/*
 * XREFs of ??1PersonalizePreviewBackgroundHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18016E10C
 * Callers:
 *     _SystemSettings::Personalization::PersonalizePreview::HandleNotification_::_1_::dtor$0 @ 0x18016F2E3 (_SystemSettings--Personalization--PersonalizePreview--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification::~PersonalizePreviewBackgroundHandleNotification(
        PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::PersonalizePreviewBackgroundHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
