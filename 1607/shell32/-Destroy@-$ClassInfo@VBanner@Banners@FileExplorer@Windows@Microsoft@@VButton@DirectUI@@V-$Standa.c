/*
 * XREFs of ?Destroy@?$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBanner@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@UEAAXXZ @ 0x18004CB10
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBanner@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBanner@Banners@FileExplorer@Windows@Microsoft@@@7@@0@@Z @ 0x18004C91C (--$HDelete@V-$ClassInfo@VBanner@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V-$Sta.c)
 */

void __fastcall DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::Banner,DirectUI::Button,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::Banner>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::Banner,DirectUI::Button,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::Banner>>>(a1);
  Microsoft::Windows::FileExplorer::Banners::Banner::Class = 0LL;
}
