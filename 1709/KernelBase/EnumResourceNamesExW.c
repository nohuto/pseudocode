/*
 * XREFs of EnumResourceNamesExW @ 0x18007B5F0
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x18002988C (EnumResourceNamesInternal.c)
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
