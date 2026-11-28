/*
 * XREFs of GetModuleHandleW_0 @ 0x1801AB75A
 * Callers:
 *     ??0CTimeZoneInformationCache@@QEAA@XZ @ 0x180575F58 (--0CTimeZoneInformationCache@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW_0(LPCWSTR lpModuleName)
{
  return GetModuleHandleW(lpModuleName);
}
