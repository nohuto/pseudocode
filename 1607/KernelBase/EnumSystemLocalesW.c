/*
 * XREFs of EnumSystemLocalesW @ 0x1800A61C0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18003EFD0 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesW(LOCALE_ENUMPROCW lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((unsigned __int64)lpLocaleEnumProc, dwFlags, 1, 0, 0LL);
}
