/*
 * XREFs of TerminateUmfdHost @ 0x14006D95C
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14002A4CC (-WinLogonBootShell@@YAKH@Z.c)
 *     ?SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z @ 0x140050ABC (-SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z.c)
 * Callees:
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x14002D700 (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x14002D77C (-OneTimeInitialize@@YA_NXZ.c)
 */

void __fastcall TerminateUmfdHost(unsigned int a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( OneTimeInitialize() && (!a1 || !gUmfdHostThreadProcExecuted) )
  {
    v2[0] = 1LL;
    v2[1] = a1;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)v2);
    if ( !a1 )
      DeleteCriticalSection(&g_csNamedEscape);
  }
}
