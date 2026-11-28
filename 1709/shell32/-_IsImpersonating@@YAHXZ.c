/*
 * XREFs of ?_IsImpersonating@@YAHXZ @ 0x18008C954
 * Callers:
 *     _SCNGetWindow @ 0x18002FF3C (_SCNGetWindow.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
