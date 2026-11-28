/*
 * XREFs of ??1PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18016E164
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016E2D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     _SystemSettings::Personalization::PersonalizePreview::GetNamedValue_::_1_::dtor$0 @ 0x18016F02C (_SystemSettings--Personalization--PersonalizePreview--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue::~PersonalizePreviewGetNamedValue(
        PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
