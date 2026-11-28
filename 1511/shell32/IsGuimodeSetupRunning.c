/*
 * XREFs of IsGuimodeSetupRunning @ 0x180293800
 * Callers:
 *     WriteSetupErrorLogEntry @ 0x1802485DC (WriteSetupErrorLogEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 IsGuimodeSetupRunning()
{
  int v0; // eax
  unsigned int v1; // ebx
  DWORD v3; // [rsp+40h] [rbp-18h] BYREF
  int v4; // [rsp+44h] [rbp-14h] BYREF

  v0 = g_tbIsGuimodeSetupRunning;
  v1 = 1;
  if ( !g_tbIsGuimodeSetupRunning )
  {
    v3 = 4;
    if ( !RegGetValueW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", L"SystemSetupInProgress", 0x18u, 0LL, &v4, &v3) && v4 == 1 )
    {
      g_tbIsGuimodeSetupRunning = 1;
      return v1;
    }
    v0 = 2;
    g_tbIsGuimodeSetupRunning = 2;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
