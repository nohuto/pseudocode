/*
 * XREFs of ?OnDestroy@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ @ 0x180122000
 * Callers:
 *     <none>
 * Callees:
 *     ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180579298 (-ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::OnDestroy(
        Microsoft::Windows::FileExplorer::Banners::Banner *this)
{
  Microsoft::Windows::FileExplorer::Banners::Banner::ClosePreviousBanner(this, 3LL);
  DirectUI::Element::OnDestroy(this);
}
