/*
 * XREFs of ?NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x18001BCD4
 * Callers:
 *     ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x18001BC50 (-ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345.c)
 *     ?EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z @ 0x18001BC84 (-EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z.c)
 *     ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804D2200 (-OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x1804D1BE0 (--$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1804D6260 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::NotifyAndToggleContainerVisibility(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  bool v6; // si
  int v7; // ebp
  int v8; // eax
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v10; // rax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a3;
  v5 = *(_QWORD *)(a1 + 200);
  v6 = (_DWORD)a3 == 0;
  LOBYTE(a3) = (unsigned int)(a3 - 2) <= 1;
  if ( v5 )
  {
    v7 = *(_DWORD *)(v5 + 264);
    v8 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(v5, a2, a3);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x125,
        (unsigned int)"shell\\shell32\\banners\\banner.cpp",
        (const char *)(unsigned int)v8,
        v11);
    if ( v4 != 3 )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      v10 = (DirectUI::Element *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(Parent);
      if ( v10 )
      {
        if ( v7 != 10 )
          DirectUI::Element::SetLayoutPos(v10, v4 != 0 ? -3 : 1);
      }
    }
    *(_BYTE *)(a1 + 210) = v6;
  }
}
