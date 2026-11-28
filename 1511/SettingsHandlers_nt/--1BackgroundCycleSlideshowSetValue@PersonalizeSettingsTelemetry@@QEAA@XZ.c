/*
 * XREFs of ??1BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014C194
 * Callers:
 *     ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180150540 (-SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::Personalization::BackgroundCycleSlideshow::SetValue_::_1_::dtor$0 @ 0x180150885 (_SystemSettings--Personalization--BackgroundCycleSlideshow--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::~BackgroundCycleSlideshowSetValue(
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
