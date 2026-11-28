/*
 * XREFs of LookupLangID @ 0x180294D0C
 * Callers:
 *     LoadMUILibraryW @ 0x18029510C (LoadMUILibraryW.c)
 * Callees:
 *     LookupPreVistaLangId @ 0x180294D84 (LookupPreVistaLangId.c)
 *     DownLevelGetParentLanguageName @ 0x180295330 (DownLevelGetParentLanguageName.c)
 *     DownLevelLangIDToLanguageName @ 0x1802953FC (DownLevelLangIDToLanguageName.c)
 */

__int64 __fastcall LookupLangID(__int64 a1, wchar_t *a2, __int64 a3, _WORD *a4)
{
  if ( !a2 || !a3 || !(unsigned int)DownLevelLangIDToLanguageName() )
    return 0LL;
  DownLevelGetParentLanguageName(a2, a3);
  if ( a4 )
  {
    *a4 = 0;
    LookupPreVistaLangId(a2);
  }
  return 1LL;
}
