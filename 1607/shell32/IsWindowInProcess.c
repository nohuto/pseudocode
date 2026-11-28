/*
 * XREFs of IsWindowInProcess @ 0x1802A2460
 * Callers:
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x1803842F0 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsWindowInProcess(HWND a1)
{
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  GetWindowThreadProcessId(a1, &dwProcessId);
  return dwProcessId == GetCurrentProcessId();
}
