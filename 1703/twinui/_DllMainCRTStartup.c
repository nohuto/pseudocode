/*
 * XREFs of _DllMainCRTStartup @ 0x1800FE4B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1800FED0C (__security_init_cookie.c)
 */

BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return _DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
}
