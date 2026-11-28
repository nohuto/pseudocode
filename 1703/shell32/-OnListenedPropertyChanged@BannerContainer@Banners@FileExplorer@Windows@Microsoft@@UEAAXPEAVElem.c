/*
 * XREFs of ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x18000A550
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z @ 0x180009E5C (-EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z.c)
 *     ??$element_cast@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBanner@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x18000A2E4 (--$element_cast@VBanner@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBanner@Banners@FileExplo.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18008E508 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenedPropertyChanged(
        const struct tagSIZE *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  Microsoft::Windows::FileExplorer::Banners::Banner *v8; // rax
  struct DirectUI::Value *v9; // [rsp+20h] [rbp-18h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
  {
    v9 = 0LL;
    this[2] = *DirectUI::Element::GetExtent(a2, &v9);
    v6 = StrToID(L"Banner");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)&this[-29], v6);
    v8 = (Microsoft::Windows::FileExplorer::Banners::Banner *)element_cast<Microsoft::Windows::FileExplorer::Banners::Banner>((__int64)Descendent);
    if ( v8 && (this[2].cx || this[2].cy) )
      Microsoft::Windows::FileExplorer::Banners::Banner::EnsureMinimumSpace(v8, this + 2);
    if ( v9 )
      DirectUI::Value::Release(v9);
  }
}
