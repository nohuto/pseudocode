/*
 * XREFs of IsWindowInProcess @ 0x180245988
 * Callers:
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x180334960 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsWindowInProcess(HWND a1)
{
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  GetWindowThreadProcessId(a1, &dwProcessId);
  return dwProcessId == GetCurrentProcessId();
}
