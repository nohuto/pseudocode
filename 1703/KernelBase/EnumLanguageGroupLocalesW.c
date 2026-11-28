/*
 * XREFs of EnumLanguageGroupLocalesW @ 0x1800B8780
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumLanguageGroupLocales @ 0x1800B8840 (Internal_EnumLanguageGroupLocales.c)
 */

BOOL __stdcall EnumLanguageGroupLocalesW(
        LANGGROUPLOCALE_ENUMPROCW lpLangGroupLocaleEnumProc,
        LGRPID LanguageGroup,
        DWORD dwFlags,
        LONG_PTR lParam)
{
  return Internal_EnumLanguageGroupLocales(lpLangGroupLocaleEnumProc, LanguageGroup, dwFlags, lParam, 1);
}
