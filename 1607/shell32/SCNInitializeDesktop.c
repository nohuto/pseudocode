/*
 * XREFs of SCNInitializeDesktop @ 0x180093028
 * Callers:
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1800CD150 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     SCNSystemInitialize @ 0x1802EC7B0 (SCNSystemInitialize.c)
 * Callees:
 *     _SCNGetWindow @ 0x180101334 (_SCNGetWindow.c)
 */

BOOL SCNInitializeDesktop()
{
  void *v0; // rbx
  HWND ShellWindow; // rax

  v0 = (void *)SCNGetWindow(1LL);
  ShellWindow = GetShellWindow();
  return SetPropW(ShellWindow, L"ShellChangeRouter", v0);
}
