/*
 * XREFs of RegQueryValueExW_0 @ 0x18001BF0E
 * Callers:
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180291B4C (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __stdcall RegQueryValueExW_0(
        HKEY hKey,
        LPCWSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  return RegQueryValueExW(hKey, lpValueName, lpReserved, lpType, lpData, lpcbData);
}
