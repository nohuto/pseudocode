/*
 * XREFs of ??1SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180166E40
 * Callers:
 *     ?GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180167CA0 (-GetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowDurationGetValue::~SlideshowDurationGetValue(
        PersonalizeSettingsTelemetry::SlideshowDurationGetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowDurationGetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
