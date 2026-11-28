/*
 * XREFs of ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001B970
 * Callers:
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801201A0 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMA@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801201B0 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801201C0 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WNI@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801201D0 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOA@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801201E0 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WPA@EAAJAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DC130 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1804F8030, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
