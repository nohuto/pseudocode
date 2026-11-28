/*
 * XREFs of SHSetValueW_0 @ 0x18000F4C2
 * Callers:
 *     ?SetValue@CUATrackingEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801C6200 (-SetValue@CUATrackingEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __stdcall SHSetValueW_0(
        HKEY hkey,
        LPCWSTR pszSubKey,
        LPCWSTR pszValue,
        DWORD dwType,
        LPCVOID pvData,
        DWORD cbData)
{
  return SHSetValueW(hkey, pszSubKey, pszValue, dwType, pvData, cbData);
}
