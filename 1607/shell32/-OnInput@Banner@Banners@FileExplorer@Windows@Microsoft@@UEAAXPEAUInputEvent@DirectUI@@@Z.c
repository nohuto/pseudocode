/*
 * XREFs of ?OnInput@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180579990
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x18057D4B0 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::OnInput(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        struct DirectUI::InputEvent *a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)a2 + 5) == 4 && !*((_BYTE *)this + 208) )
  {
    if ( *((_BYTE *)this + 210) )
    {
      *((_BYTE *)this + 208) = 1;
      v4 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 25), 1LL, 0LL);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x16C,
          (__int64)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)v4);
    }
  }
  DirectUI::Button::OnInput(this, a2);
}
