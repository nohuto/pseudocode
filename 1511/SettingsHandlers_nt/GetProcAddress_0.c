/*
 * XREFs of GetProcAddress_0 @ 0x18000E892
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1802073D0 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall GetProcAddress_0(HMODULE hModule, LPCSTR lpProcName)
{
  return GetProcAddress(hModule, lpProcName);
}
