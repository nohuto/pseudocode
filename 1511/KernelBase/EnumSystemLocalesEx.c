/*
 * XREFs of EnumSystemLocalesEx @ 0x180072C00
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     Internal_EnumSystemLocales @ 0x18002AD10 (Internal_EnumSystemLocales.c)
 */

BOOL __stdcall EnumSystemLocalesEx(
        LOCALE_ENUMPROCEX lpLocaleEnumProcEx,
        DWORD dwFlags,
        LPARAM lParam,
        LPVOID lpReserved)
{
  if ( !lpReserved )
    return Internal_EnumSystemLocales((unsigned __int64)lpLocaleEnumProcEx, dwFlags, 1u, 1, lParam);
  SetLastError_0(0x57u);
  return 0;
}
