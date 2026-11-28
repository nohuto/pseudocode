/*
 * XREFs of SCNInitializeDesktop @ 0x18008D1B8
 * Callers:
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x18005060C (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     SCNSystemInitialize @ 0x18023E240 (SCNSystemInitialize.c)
 * Callees:
 *     _SCNGetWindow @ 0x18002FF3C (_SCNGetWindow.c)
 */

BOOL SCNInitializeDesktop()
{
  HANDLE v0; // rbx
  HWND ShellWindow; // rax

  v0 = SCNGetWindow(1);
  ShellWindow = GetShellWindow();
  return SetPropW(ShellWindow, L"ShellChangeRouter", v0);
}
