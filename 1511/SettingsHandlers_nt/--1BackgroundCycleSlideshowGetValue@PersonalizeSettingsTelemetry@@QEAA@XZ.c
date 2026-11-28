/*
 * XREFs of ??1BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014C13C
 * Callers:
 *     ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014E0A0 (-GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     _SystemSettings::Personalization::BackgroundCycleSlideshow::GetValue_::_1_::dtor$0 @ 0x18014E372 (_SystemSettings--Personalization--BackgroundCycleSlideshow--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::~BackgroundCycleSlideshowGetValue(
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
