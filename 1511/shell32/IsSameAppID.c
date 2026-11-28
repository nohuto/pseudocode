/*
 * XREFs of IsSameAppID @ 0x1801289A4
 * Callers:
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x1800ACC40 (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x18010E310 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 *     ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x1801288C4 (-GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z.c)
 *     ?IsMatchingShortcut@AppResolverCacheHelpers@@YA_NPEBXPEBVCCacheShortcut@@PEBG222@Z @ 0x180158168 (-IsMatchingShortcut@AppResolverCacheHelpers@@YA_NPEBXPEBVCCacheShortcut@@PEBG222@Z.c)
 *     ?UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z @ 0x1803FD260 (-UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z.c)
 *     ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x18059DE2C (-CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z.c)
 *     sub_1805A0B70 @ 0x1805A0B70 (sub_1805A0B70.c)
 *     sub_1805AA360 @ 0x1805AA360 (sub_1805AA360.c)
 *     sub_1805AA774 @ 0x1805AA774 (sub_1805AA774.c)
 *     sub_1805AB31C @ 0x1805AB31C (sub_1805AB31C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSameAppID(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
