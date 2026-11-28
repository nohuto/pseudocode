/*
 * XREFs of UtcStartupHook @ 0x180073080
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x180078D88 (__security_init_cookie.c)
 */

BOOL __stdcall UtcStartupHook(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  DWORD v7; // ebx
  DWORD pvData; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+20h] BYREF

  if ( fdwReason == 1 )
  {
    _security_init_cookie();
    pvData = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
           L"StartupDelay",
           0x18u,
           0LL,
           &pvData,
           &pcbData) )
    {
      pcbData = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
        L"StartupDelay",
        0x18u,
        0LL,
        &pvData,
        &pcbData);
    }
    v7 = pvData;
    if ( pvData )
    {
      while ( 1 )
      {
        if ( v7 > 0x3E8 )
          v7 = 1000;
        Sleep(v7);
        pvData -= v7;
        if ( IsDebuggerPresent() )
          break;
        v7 = pvData;
        if ( !pvData )
          return DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
      }
      DebugBreak();
    }
  }
  return DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
}
