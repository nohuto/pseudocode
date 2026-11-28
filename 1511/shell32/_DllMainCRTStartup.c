/*
 * XREFs of _DllMainCRTStartup @ 0x180165D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x180166504 (__security_init_cookie.c)
 */

BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return sub_180165D74(hinstDLL, fdwReason);
}
