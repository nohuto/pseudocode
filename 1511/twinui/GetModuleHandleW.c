/*
 * XREFs of GetModuleHandleW @ 0x18014B260
 * Callers:
 *     sub_18054B0F0 @ 0x18054B0F0 (sub_18054B0F0.c)
 *     sub_180550490 @ 0x180550490 (sub_180550490.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  return __imp_GetModuleHandleW(lpModuleName);
}
