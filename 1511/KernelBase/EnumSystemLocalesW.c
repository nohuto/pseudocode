/*
 * XREFs of EnumSystemLocalesW @ 0x1800A72C0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x18002AD10 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesW(LOCALE_ENUMPROCW lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales((unsigned __int64)lpLocaleEnumProc, dwFlags, 1u, 0, 0LL);
}
