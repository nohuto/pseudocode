/*
 * XREFs of EnumResourceTypesExA @ 0x1800C00C0
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceTypesInternal @ 0x1800C0114 (EnumResourceTypesInternal.c)
 */

BOOL __stdcall EnumResourceTypesExA(
        HMODULE hModule,
        ENUMRESTYPEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceTypesInternal((_DWORD)hModule, (_DWORD)lpEnumFunc, lParam, dwFlags, LangId, 1);
}
