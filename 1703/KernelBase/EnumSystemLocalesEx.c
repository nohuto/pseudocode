/*
 * XREFs of EnumSystemLocalesEx @ 0x180076340
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     Internal_EnumSystemLocales @ 0x180030000 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesEx(
        LOCALE_ENUMPROCEX lpLocaleEnumProcEx,
        DWORD dwFlags,
        LPARAM lParam,
        LPVOID lpReserved)
{
  if ( !lpReserved )
    return Internal_EnumSystemLocales(
             (unsigned int (__fastcall *)(unsigned __int64, __int64, const wchar_t *))lpLocaleEnumProcEx,
             dwFlags,
             1,
             1,
             lParam);
  SetLastError_0(0x57u);
  return 0;
}
