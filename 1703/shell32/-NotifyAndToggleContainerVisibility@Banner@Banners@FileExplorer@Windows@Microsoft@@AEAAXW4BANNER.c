/*
 * XREFs of ?NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x180009EB0
 * Callers:
 *     ?EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z @ 0x180009E5C (-EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z.c)
 *     ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x18000A058 (-ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345.c)
 *     ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804D1640 (-OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x1804D0F70 (--$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1804D56DC (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::NotifyAndToggleContainerVisibility(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  bool v6; // si
  int v7; // eax
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v9; // rax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 200);
  v5 = a3;
  v6 = (_DWORD)a3 == 0;
  LOBYTE(a3) = (unsigned int)(a3 - 2) <= 1;
  if ( v4 )
  {
    v7 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(v4, a2, a3);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11D,
        (unsigned int)"shell\\shell32\\banners\\banner.cpp",
        (const char *)(unsigned int)v7,
        v10);
    if ( v5 != 3 )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      v9 = (DirectUI::Element *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(Parent);
      if ( v9 )
        DirectUI::Element::SetLayoutPos(v9, v5 != 0 ? -3 : 1);
    }
    *(_BYTE *)(a1 + 210) = v6;
  }
}
