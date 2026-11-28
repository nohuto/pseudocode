/*
 * XREFs of ??1BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180155E44
 * Callers:
 *     ?GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180156200 (-GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     _SystemSettings::Personalization::BackgroundHistory::GetNamedValue_::_1_::dtor$0 @ 0x1801564D7 (_SystemSettings--Personalization--BackgroundHistory--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::~BackgroundHistoryGetNamedValue(
        PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundHistoryGetNamedValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
