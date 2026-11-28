/*
 * XREFs of _DllMainCRTStartup @ 0x18000B120
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x18000B624 (__security_init_cookie.c)
 */

BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return sub_18000B164(hinstDLL, fdwReason);
}
