/*
 * XREFs of GetProcAddress_0 @ 0x1801AB712
 * Callers:
 *     ??0CTimeZoneInformationCache@@QEAA@XZ @ 0x180575F58 (--0CTimeZoneInformationCache@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall GetProcAddress_0(HMODULE hModule, LPCSTR lpProcName)
{
  return GetProcAddress(hModule, lpProcName);
}
