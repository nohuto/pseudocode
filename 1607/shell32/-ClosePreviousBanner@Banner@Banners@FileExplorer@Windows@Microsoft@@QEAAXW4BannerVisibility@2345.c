/*
 * XREFs of ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180579298
 * Callers:
 *     ?OnDestroy@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ @ 0x180122000 (-OnDestroy@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ.c)
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180122390 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180579230 (-Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x180579398 (-NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::ClosePreviousBanner(__int64 a1)
{
  __int64 result; // rax

  Microsoft::Windows::FileExplorer::Banners::Banner::NotifyAndToggleContainerVisibility(a1, 2LL);
  result = 0LL;
  *(_WORD *)(a1 + 208) = 256;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 210) = 0;
  return result;
}
