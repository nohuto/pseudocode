/*
 * XREFs of GetProcAddress @ 0x18014B35E
 * Callers:
 *     sub_18054B0F0 @ 0x18054B0F0 (sub_18054B0F0.c)
 *     sub_180550490 @ 0x180550490 (sub_180550490.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  return __imp_GetProcAddress(hModule, lpProcName);
}
