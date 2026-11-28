/*
 * XREFs of DllMain @ 0x18001A300
 * Callers:
 *     sub_18000B164 @ 0x18000B164 (sub_18000B164.c)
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
