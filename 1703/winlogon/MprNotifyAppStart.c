/*
 * XREFs of MprNotifyAppStart @ 0x140029790
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0E0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14004BE48 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     NoNeedToNotify @ 0x140029870 (NoNeedToNotify.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     MprGetNotifyApp @ 0x14006A1DC (MprGetNotifyApp.c)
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
    MemoryFree(NotifyApp);
  return LastError;
}
