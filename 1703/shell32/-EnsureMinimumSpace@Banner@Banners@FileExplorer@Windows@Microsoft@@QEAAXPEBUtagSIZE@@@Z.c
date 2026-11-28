/*
 * XREFs of ?EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z @ 0x180009E5C
 * Callers:
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x18000A550 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElem.c)
 * Callees:
 *     ?GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA?AUtagSIZE@@XZ @ 0x18000A08C (-GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA-AUtagSIZE@@XZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::EnsureMinimumSpace(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        const struct tagSIZE *a2)
{
  bool v4; // al
  LONG v5; // [rsp+38h] [rbp+10h]
  LONG v6; // [rsp+3Ch] [rbp+14h]

  Microsoft::Windows::FileExplorer::Banners::Banner::GetPhysicalMinSize(this);
  v4 = a2->cx >= v5 && a2->cy >= v6;
  Microsoft::Windows::FileExplorer::Banners::Banner::NotifyAndToggleContainerVisibility(this, !v4 ? 2 : 0, !v4);
}
