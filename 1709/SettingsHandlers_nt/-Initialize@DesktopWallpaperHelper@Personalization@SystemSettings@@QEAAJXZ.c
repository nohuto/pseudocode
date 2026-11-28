/*
 * XREFs of ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016D7C4
 * Callers:
 *     ?GetPossibleValues@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180142CF0 (-GetPossibleValues@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     ?GetProperty@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180142FE0 (-GetProperty@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801435B0 (-GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801437A0 (-GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA_NXZ @ 0x180143A00 (-GetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180143A70 (-GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180143D20 (-Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1801451A4 (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180145984 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180145BB4 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180146220 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180146550 (-SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801468B0 (-SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180146A20 (-SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Fou.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18014A32C (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 *     ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18014AD90 (-get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18014AFC0 (-get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180165FA8 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18016D3E0 (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x18016D7F8 (-IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18016DE74 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18016EC24 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

HRESULT __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(LPVOID *ppv)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_b92b56a9_8b55_4e14_9a89_0199bbb6f93b, ppv);
}
