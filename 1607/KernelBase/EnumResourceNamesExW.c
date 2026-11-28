/*
 * XREFs of EnumResourceNamesExW @ 0x180066160
 * Callers:
 *     EnumResourceNamesW @ 0x180076070 (EnumResourceNamesW.c)
 * Callees:
 *     EnumResourceNamesInternal @ 0x18006618C (EnumResourceNamesInternal.c)
 */

BOOL __stdcall EnumResourceNamesExW(
        HMODULE hModule,
        LPCWSTR lpType,
        ENUMRESNAMEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceNamesInternal((_DWORD)hModule, (_DWORD)lpType, (_DWORD)lpEnumFunc, lParam, dwFlags, LangId, 0);
}
