/*
 * XREFs of EnumSystemLocalesA @ 0x18007D170
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x1800275B0 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesA(LOCALE_ENUMPROCA lpLocaleEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemLocales(
           (unsigned int (__fastcall *)(unsigned __int64, __int64, const wchar_t *))lpLocaleEnumProc,
           dwFlags,
           0,
           0,
           0LL);
}
