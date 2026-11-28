/*
 * XREFs of ?EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z @ 0x180121FA4
 * Callers:
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x180122640 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElem.c)
 * Callees:
 *     ?GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA?AUtagSIZE@@XZ @ 0x180121E24 (-GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA-AUtagSIZE@@XZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::EnsureMinimumSpace(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        const struct tagSIZE *a2)
{
  __int64 v4; // rdx
  LONG v5; // [rsp+38h] [rbp+10h] BYREF
  LONG v6; // [rsp+3Ch] [rbp+14h]

  Microsoft::Windows::FileExplorer::Banners::Banner::GetPhysicalMinSize(this, &v5);
  if ( a2->cx < v5 || a2->cy < v6 )
    v4 = 2LL;
  else
    v4 = 0LL;
  Microsoft::Windows::FileExplorer::Banners::Banner::NotifyAndToggleContainerVisibility(this, v4);
}
