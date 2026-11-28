/*
 * XREFs of EnumResourceNamesExW @ 0x180023D00
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x180022610 (EnumResourceNamesInternal.c)
 */

BOOL __stdcall EnumResourceNamesExW(
        HMODULE hModule,
        LPCWSTR lpType,
        ENUMRESNAMEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceNamesInternal((__int64)hModule, (WCHAR *)lpType, (__int64)lpEnumFunc, lParam, dwFlags, LangId, 0);
}
