/*
 * XREFs of ??1?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18025BD50
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x18057DE8C (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ISyncRootManager>::~ComPtr<ISyncRootManager>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(a1);
}
