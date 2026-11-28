/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1800CD150
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1800CD3CC (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     SCNInitializeDesktop @ 0x180093028 (SCNInitializeDesktop.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800CCDAC (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_ActivateView(HWND *this)
{
  LPARAM Listview; // rax

  Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[19]);
  SetShellWindowEx(this[18], Listview);
  PostMessageW(this[29], 0x559u, 0LL, 0LL);
  SCNInitializeDesktop();
  return 0LL;
}
