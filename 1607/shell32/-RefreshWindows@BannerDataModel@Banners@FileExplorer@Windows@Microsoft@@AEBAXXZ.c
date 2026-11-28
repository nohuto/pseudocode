/*
 * XREFs of ?RefreshWindows@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXXZ @ 0x18057DC94
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     EnumShellBrowsers @ 0x1800910A0 (EnumShellBrowsers.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::RefreshWindows(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this)
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v1[1] = 0LL;
  v1[0] = CloseBannerForExplorerWindow;
  EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))RunWindowCallback, (__int64)v1);
}
