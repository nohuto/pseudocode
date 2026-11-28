/*
 * XREFs of GetModuleHandleExW @ 0x18014B248
 * Callers:
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetModuleHandleExW(DWORD dwFlags, LPCWSTR lpModuleName, HMODULE *phModule)
{
  return __imp_GetModuleHandleExW(dwFlags, lpModuleName, phModule);
}
