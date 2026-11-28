/*
 * XREFs of _DllMainCRTStartup @ 0x1800063C4
 * Callers:
 *     UtcStartupHook @ 0x180004B20 (UtcStartupHook.c)
 * Callees:
 *     __security_init_cookie @ 0x180005FE8 (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpvReserved);
}
