/*
 * XREFs of ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x18000A058
 * Callers:
 *     ?OnDestroy@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ @ 0x180009FB0 (-OnDestroy@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ.c)
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18000A340 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1804D10F0 (-Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x180009EB0 (-NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::ClosePreviousBanner(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  Microsoft::Windows::FileExplorer::Banners::Banner::NotifyAndToggleContainerVisibility(a1, 2LL, a2);
  result = 0LL;
  *(_WORD *)(a1 + 208) = 256;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 210) = 0;
  return result;
}
