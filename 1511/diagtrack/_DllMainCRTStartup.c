/*
 * XREFs of _DllMainCRTStartup @ 0x18008A488
 * Callers:
 *     UtcStartupHook @ 0x180086FF0 (UtcStartupHook.c)
 * Callees:
 *     __security_init_cookie @ 0x18008A118 (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return _DllMainCRTStartup(hinstDLL, fdwReason);
}
