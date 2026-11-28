/*
 * XREFs of ?GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18019FFF0
 * Callers:
 *     ?_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180185044 (-_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInsp.c)
 *     ?_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019A134 (-_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::GetFolders(__int64 a1)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(
           (SystemSettings::Personalization::CSlideshowFolderHelper *)(a1 + 8),
           (struct SystemSettings::Personalization::ISlideshowSingleton *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 168) >> 64)));
}
