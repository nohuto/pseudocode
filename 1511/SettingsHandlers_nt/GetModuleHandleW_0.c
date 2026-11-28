/*
 * XREFs of GetModuleHandleW_0 @ 0x18000E886
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1802073D0 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW_0(LPCWSTR lpModuleName)
{
  return GetModuleHandleW(lpModuleName);
}
