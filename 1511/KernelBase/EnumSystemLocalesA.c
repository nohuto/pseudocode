/*
 * XREFs of EnumSystemLocalesA @ 0x180070D60
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18002AD10 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((unsigned __int64)lpLocaleEnumProc, dwFlags, 0, 0, 0LL);
}
