/*
 * XREFs of SCNInitializeDesktop @ 0x1800DCCCC
 * Callers:
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180077744 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     SCNSystemInitialize @ 0x180287BA0 (SCNSystemInitialize.c)
 * Callees:
 *     _SCNGetWindow @ 0x180108574 (_SCNGetWindow.c)
 */

BOOL SCNInitializeDesktop()
{
  void *v0; // rbx
  HWND ShellWindow; // rax

  v0 = (void *)SCNGetWindow(1LL);
  ShellWindow = GetShellWindow();
  return SetPropW(ShellWindow, L"ShellChangeRouter", v0);
}
