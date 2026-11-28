/*
 * XREFs of ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1800799D8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x1800AA510 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     SHUpdateRecycleBinIcon @ 0x1800C3D10 (SHUpdateRecycleBinIcon.c)
 */

void __fastcall CDesktopBrowser::_OnFinalInitialize(CDesktopBrowser *this, LPARAM a2)
{
  if ( !*((_BYTE *)this + 718) )
  {
    *((_BYTE *)this + 718) = 1;
    SetTimer(*((HWND *)this + 18), 2uLL, 0x493E0u, 0LL);
    SHUpdateRecycleBinIcon();
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
    SendMessageW(*((HWND *)this + 18), 0x455u, 0LL, 0LL);
  }
  PostMessageW(*((HWND *)this + 29), 0x574u, 0LL, a2);
}
