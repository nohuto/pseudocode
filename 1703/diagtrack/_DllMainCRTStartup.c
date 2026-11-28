/*
 * XREFs of _DllMainCRTStartup @ 0x180079164
 * Callers:
 *     UtcStartupHook @ 0x180073080 (UtcStartupHook.c)
 * Callees:
 *     __security_init_cookie @ 0x180078D88 (__security_init_cookie.c)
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
