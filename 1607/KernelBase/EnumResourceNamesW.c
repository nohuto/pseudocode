/*
 * XREFs of EnumResourceNamesW @ 0x180076070
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesExW @ 0x180066160 (EnumResourceNamesExW.c)
 */

BOOL __stdcall EnumResourceNamesW(HMODULE hModule, LPCWSTR lpType, ENUMRESNAMEPROCW lpEnumFunc, LONG_PTR lParam)
{
  return EnumResourceNamesExW(hModule, lpType, lpEnumFunc, lParam, 3u, 0);
}
