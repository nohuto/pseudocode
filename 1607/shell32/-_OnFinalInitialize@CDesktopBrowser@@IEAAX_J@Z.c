/*
 * XREFs of ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1800CD1A0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x18003D714 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     SHUpdateRecycleBinIcon @ 0x180093900 (SHUpdateRecycleBinIcon.c)
 */

void __fastcall CDesktopBrowser::_OnFinalInitialize(CDesktopBrowser *this, LPARAM a2)
{
  if ( !*((_BYTE *)this + 982) )
  {
    *((_BYTE *)this + 982) = 1;
    SetTimer(*((HWND *)this + 18), 2uLL, 0x493E0u, 0LL);
    SHUpdateRecycleBinIcon();
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
    SendMessageW(*((HWND *)this + 18), 0x455u, 0LL, 0LL);
  }
  PostMessageW(*((HWND *)this + 29), 0x574u, 0LL, a2);
}
