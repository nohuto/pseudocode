/*
 * XREFs of ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x180050148
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHUpdateRecycleBinIcon @ 0x18008D570 (SHUpdateRecycleBinIcon.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x1800B8560 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 */

void __fastcall CDesktopBrowser::_OnFinalInitialize(CDesktopBrowser *this, LPARAM a2)
{
  if ( !*((_BYTE *)this + 694) )
  {
    *((_BYTE *)this + 694) = 1;
    SetTimer(*((HWND *)this + 17), 2uLL, 0x493E0u, 0LL);
    SHUpdateRecycleBinIcon();
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
    SendMessageW(*((HWND *)this + 17), 0x455u, 0LL, 0LL);
  }
  PostMessageW(*((HWND *)this + 28), 0x574u, 0LL, a2);
}
