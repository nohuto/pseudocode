/*
 * XREFs of SHRegGetValueW_0 @ 0x18000F4F8
 * Callers:
 *     AllowFullLibraryExperience @ 0x180207DB4 (AllowFullLibraryExperience.c)
 *     GetProcessorName @ 0x180209F4C (GetProcessorName.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __stdcall SHRegGetValueW_0(
        HKEY hkey,
        LPCWSTR pszSubKey,
        LPCWSTR pszValue,
        SRRF srrfFlags,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData)
{
  return SHRegGetValueW(hkey, pszSubKey, pszValue, srrfFlags, pdwType, pvData, pcbData);
}
