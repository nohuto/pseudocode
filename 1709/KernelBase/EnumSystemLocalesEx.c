/*
 * XREFs of EnumSystemLocalesEx @ 0x18007ED30
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumSystemLocales @ 0x1800275B0 (Internal_EnumSystemLocales.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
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
