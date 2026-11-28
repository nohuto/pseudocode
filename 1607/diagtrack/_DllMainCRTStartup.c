/*
 * XREFs of _DllMainCRTStartup @ 0x18005115C
 * Callers:
 *     UtcStartupHook @ 0x18004BFA0 (UtcStartupHook.c)
 * Callees:
 *     __security_init_cookie @ 0x180050D6C (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartup(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *hinstDLL,
        DWORD fdwReason,
        LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpvReserved);
}
