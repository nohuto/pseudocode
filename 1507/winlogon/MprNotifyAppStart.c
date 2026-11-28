/*
 * XREFs of MprNotifyAppStart @ 0x14002376C
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400233C0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400417A0 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     NoNeedToNotify @ 0x140023860 (NoNeedToNotify.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     MprGetNotifyApp @ 0x140051130 (MprGetNotifyApp.c)
 *     WMsg_midl_user_free @ 0x1400592F0 (WMsg_midl_user_free.c)
 */

__int64 __fastcall MprNotifyAppStart(__int64 a1, _PROCESS_INFORMATION *a2)
{
  DWORD LastError; // edi
  WCHAR *NotifyApp; // rbx
  _STARTUPINFOW StartupInfo; // [rsp+60h] [rbp-78h] BYREF

  LastError = 0;
  NotifyApp = 0LL;
  StartupInfo.cb = 0;
  memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
  if ( (unsigned int)NoNeedToNotify(0LL) )
  {
    LastError = 21;
  }
  else
  {
    NotifyApp = (WCHAR *)MprGetNotifyApp();
    if ( NotifyApp )
    {
      StartupInfo.cb = 104;
      StartupInfo.wShowWindow = 11;
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
      if ( !CreateProcessW(0LL, NotifyApp, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, a2) )
        LastError = GetLastError();
    }
    else
    {
      LastError = 2;
    }
  }
  if ( NotifyApp )
    WMsg_midl_user_free(NotifyApp);
  return LastError;
}
