/*
 * XREFs of ??1PersonalizePreviewColorHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18016E138
 * Callers:
 *     _SystemSettings::Personalization::PersonalizePreview::HandleNotification_::_1_::dtor$0_0 @ 0x18016F566 (_SystemSettings--Personalization--PersonalizePreview--HandleNotification_--_1_--dtor$0_0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::PersonalizePreviewColorHandleNotification::~PersonalizePreviewColorHandleNotification(
        PersonalizeSettingsTelemetry::PersonalizePreviewColorHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::PersonalizePreviewColorHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
