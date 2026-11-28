/*
 * XREFs of SHCreatePropSheetExtArray @ 0x18023D8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HPSXA __stdcall SHCreatePropSheetExtArray(HKEY hKey, PCWSTR pszSubKey, UINT max_iface)
{
  return (HPSXA)SHCreatePropSheetExtArrayEx(hKey, pszSubKey);
}
