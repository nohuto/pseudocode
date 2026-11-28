/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x18005060C
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x180050358 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18004FDC4 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     SCNInitializeDesktop @ 0x18008D1B8 (SCNInitializeDesktop.c)
 */

__int64 __fastcall CDesktopBrowser::_ActivateView(HWND *this)
{
  LPARAM Listview; // rax

  Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[18]);
  SetShellWindowEx(this[17], Listview);
  PostMessageW(this[28], 0x559u, 0LL, 0LL);
  SCNInitializeDesktop();
  return 0LL;
}
