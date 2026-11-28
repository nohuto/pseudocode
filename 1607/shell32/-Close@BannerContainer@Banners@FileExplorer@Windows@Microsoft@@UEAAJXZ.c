/*
 * XREFs of ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180579230
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBanner@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x18008BA64 (--$element_cast@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBanner@Banners@FileExplo.c)
 *     ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180579298 (-ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::Close(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  char v6; // dl

  v2 = StrToID(L"Banner");
  Descendent = DirectUI::Element::FindDescendent(
                 (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 240),
                 v2);
  v4 = element_cast<Microsoft::Windows::FileExplorer::Banners::Banner>((__int64)Descendent);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 200);
    if ( v5 )
      v6 = *(_BYTE *)(v5 + 320);
    else
      v6 = 0;
    if ( v6 )
      Microsoft::Windows::FileExplorer::Banners::Banner::ClosePreviousBanner(v4, 2LL);
  }
  return 0LL;
}
