/*
 * XREFs of SCNInitializeDesktop @ 0x1800C3938
 * Callers:
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x18007998C (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     SCNSystemInitialize @ 0x18023D110 (SCNSystemInitialize.c)
 * Callees:
 *     _SCNGetWindow @ 0x180053834 (_SCNGetWindow.c)
 */

BOOL SCNInitializeDesktop()
{
  HANDLE v0; // rbx
  HWND ShellWindow; // rax

  v0 = SCNGetWindow(1);
  ShellWindow = GetShellWindow();
  return SetPropW(ShellWindow, L"ShellChangeRouter", v0);
}
