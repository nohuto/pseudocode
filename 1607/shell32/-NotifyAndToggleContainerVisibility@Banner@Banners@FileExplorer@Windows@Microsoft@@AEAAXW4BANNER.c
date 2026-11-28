/*
 * XREFs of ?NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x180579398
 * Callers:
 *     ?EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z @ 0x180121FA4 (-EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z.c)
 *     ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180579298 (-ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345.c)
 *     ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180579800 (-OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z @ 0x180122628 (-SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z.c)
 *     ??$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x180579064 (--$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x18057D4B0 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::NotifyAndToggleContainerVisibility(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v5; // r8
  char v6; // bl
  unsigned int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  struct DirectUI::Element *Parent; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerContainer *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    v7 = a3 - 2;
    v6 = 0;
    v5 = 1LL;
    if ( v7 <= 1 )
      goto LABEL_5;
  }
  else
  {
    v5 = 1LL;
    v6 = 1;
  }
  LOBYTE(v5) = 0;
LABEL_5:
  v8 = *(_QWORD *)(a1 + 200);
  if ( v8 )
  {
    v9 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(v8, a2, v5);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11D,
        (__int64)"shell\\shell32\\banners\\banner.cpp",
        (const char *)(unsigned int)v9);
    if ( v6 || a3 != 3 )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      v11 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerContainer>((__int64)Parent);
      if ( v11 )
        Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(v11, v6);
    }
    *(_BYTE *)(a1 + 210) = v6;
  }
}
