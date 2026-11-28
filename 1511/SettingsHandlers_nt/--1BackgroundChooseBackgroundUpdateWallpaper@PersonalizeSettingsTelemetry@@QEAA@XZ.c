/*
 * XREFs of ??1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014BFB0
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18015506C (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 *     _SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper_::_1_::dtor$0 @ 0x18015537D (_SystemSettings--Personalization--BackgroundChooseBackground--UpdateWallpaper_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::~BackgroundChooseBackgroundUpdateWallpaper(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
