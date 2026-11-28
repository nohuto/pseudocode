/*
 * XREFs of ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18014C2A0
 * Callers:
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180150B40 (-SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowShuffle::SetValue_::_1_::dtor$2 @ 0x180150DA6 (_SystemSettings--Personalization--BackgroundSlideshowShuffle--SetValue_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall ThemeSettingsTelemetry::SlideshowShuffleChanged::~SlideshowShuffleChanged(
        ThemeSettingsTelemetry::SlideshowShuffleChanged *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::SlideshowShuffleChanged::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
