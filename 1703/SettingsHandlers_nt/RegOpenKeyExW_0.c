/*
 * XREFs of RegOpenKeyExW_0 @ 0x18001BE16
 * Callers:
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x18028EEF8 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LSTATUS __stdcall RegOpenKeyExW_0(HKEY hKey, LPCWSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExW(hKey, lpSubKey, ulOptions, samDesired, phkResult);
}
