/*
 * XREFs of UtcStartupHook @ 0x180086FF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x18008A118 (__security_init_cookie.c)
 */

BOOL __stdcall UtcStartupHook(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  DWORD v5; // ebx
  DWORD pvData; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+20h] BYREF

  if ( fdwReason == 1 )
  {
    _security_init_cookie();
    pvData = 0;
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
      L"StartupDelay",
      0x18u,
      0LL,
      &pvData,
      &pcbData);
    v5 = pvData;
    if ( pvData )
    {
      while ( 1 )
      {
        if ( v5 > 0x3E8 )
          v5 = 1000;
        Sleep(v5);
        pvData -= v5;
        if ( IsDebuggerPresent() )
          break;
        v5 = pvData;
        if ( !pvData )
          return DllMainCRTStartup(hinstDLL, fdwReason);
      }
      DebugBreak();
    }
  }
  return DllMainCRTStartup(hinstDLL, fdwReason);
}
