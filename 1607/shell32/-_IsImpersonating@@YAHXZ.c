/*
 * XREFs of ?_IsImpersonating@@YAHXZ @ 0x180090570
 * Callers:
 *     _SCNGetWindow @ 0x180101334 (_SCNGetWindow.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

BOOL _IsImpersonating(void)
{
  HANDLE CurrentThread; // rax
  BOOL result; // eax
  HANDLE TokenHandle; // [rsp+20h] [rbp-18h] BYREF

  CurrentThread = GetCurrentThread();
  result = OpenThreadToken(CurrentThread, 0xCu, 1, &TokenHandle);
  if ( result )
  {
    CloseHandle(TokenHandle);
    return 1;
  }
  return result;
}
