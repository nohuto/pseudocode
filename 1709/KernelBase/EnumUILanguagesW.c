/*
 * XREFs of EnumUILanguagesW @ 0x18002A830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumUILanguagesW(UILANGUAGE_ENUMPROCW lpUILanguageEnumProc, DWORD dwFlags, LONG_PTR lParam)
{
  return Internal_EnumUILanguages(lpUILanguageEnumProc, dwFlags, lParam, 1LL);
}
