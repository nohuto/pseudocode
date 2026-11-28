/*
 * XREFs of DllEntryPoint @ 0x18014A880
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014B044 @ 0x18014B044 (sub_18014B044.c)
 */

BOOL __stdcall DllEntryPoint(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    sub_18014B044();
  return sub_18014A8C4(hinstDLL);
}
