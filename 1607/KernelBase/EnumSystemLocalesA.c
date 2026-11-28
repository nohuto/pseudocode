/*
 * XREFs of EnumSystemLocalesA @ 0x180042210
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18003EFD0 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((unsigned __int64)lpLocaleEnumProc, dwFlags, 0, 0, 0LL);
}
