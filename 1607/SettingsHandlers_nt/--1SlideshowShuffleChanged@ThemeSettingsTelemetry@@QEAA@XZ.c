/*
 * XREFs of ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801761AC
 * Callers:
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18017C460 (-SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowShuffle::SetValue_::_1_::dtor$2 @ 0x18017C6C6 (_SystemSettings--Personalization--BackgroundSlideshowShuffle--SetValue_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180176DD8 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ThemeSettingsTelemetry::SlideshowShuffleChanged::~SlideshowShuffleChanged(
        ThemeSettingsTelemetry::SlideshowShuffleChanged *this)
{
  *(_QWORD *)this = &ThemeSettingsTelemetry::SlideshowShuffleChanged::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
