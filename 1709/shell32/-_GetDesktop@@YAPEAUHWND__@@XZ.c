/*
 * XREFs of ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x18002D080
 * Callers:
 *     _SCNGetWindow @ 0x18002FF3C (_SCNGetWindow.c)
 * Callees:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x18002D0FC (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

HWND _GetDesktop(void)
{
  HWND ShellWindow; // rax
  HWND v1; // rbx
  HANDLE v3; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)_DontUseDesktopChangeRouter() )
    return 0LL;
  ShellWindow = GetShellWindow();
  v1 = ShellWindow;
  if ( ShellWindow )
  {
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    v3 = SHAllocShared(0LL, 4u, dwProcessId);
    if ( v3 )
    {
      SHFreeShared(v3, dwProcessId);
      return v1;
    }
    return 0LL;
  }
  return v1;
}
