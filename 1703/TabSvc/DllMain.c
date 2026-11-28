/*
 * XREFs of DllMain @ 0x18000BAD8
 * Callers:
 *     __DllMainCRTStartup @ 0x18000B190 (__DllMainCRTStartup.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason != 1 )
    return 0;
  _ThisDll = hinstDLL;
  return 1;
}
