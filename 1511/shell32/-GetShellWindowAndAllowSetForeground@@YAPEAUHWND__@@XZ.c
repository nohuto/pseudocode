/*
 * XREFs of ?GetShellWindowAndAllowSetForeground@@YAPEAUHWND__@@XZ @ 0x1804AA8CC
 * Callers:
 *     Options_RunDLLA @ 0x1804AAB90 (Options_RunDLLA.c)
 *     Options_RunDLLW @ 0x1804AABE0 (Options_RunDLLW.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HWND GetShellWindowAndAllowSetForeground(void)
{
  HWND ShellWindow; // rax
  HWND v1; // rbx
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  ShellWindow = GetShellWindow();
  v1 = ShellWindow;
  if ( ShellWindow )
  {
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    AllowSetForegroundWindow(dwProcessId);
  }
  return v1;
}
