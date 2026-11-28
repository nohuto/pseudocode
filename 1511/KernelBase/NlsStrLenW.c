/*
 * XREFs of NlsStrLenW @ 0x180016F20
 * Callers:
 *     FoldStringW @ 0x1800019A0 (FoldStringW.c)
 *     ReverseBytes @ 0x180004F38 (ReverseBytes.c)
 *     GetNumberString @ 0x18000E9C8 (GetNumberString.c)
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     GetThreadUILanguage @ 0x1800162B0 (GetThreadUILanguage.c)
 *     WideCharToMultiByte @ 0x1800163F0 (WideCharToMultiByte.c)
 *     GetGeoInfoW @ 0x1800173F0 (GetGeoInfoW.c)
 *     GetCalendarInfoWorker @ 0x1800179C8 (GetCalendarInfoWorker.c)
 *     GetStringTypeExW @ 0x18004F640 (GetStringTypeExW.c)
 *     GetStringTypeW @ 0x18004F9E0 (GetStringTypeW.c)
 *     FindStringOrdinal @ 0x180057CE0 (FindStringOrdinal.c)
 *     LCIDToLocaleName @ 0x18005E2F0 (LCIDToLocaleName.c)
 *     GetDateFormatInternal @ 0x180061354 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18006887C (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18006CAD0 (MapChineseJapanese.c)
 *     GetSystemDefaultLocaleName @ 0x18006EFA0 (GetSystemDefaultLocaleName.c)
 *     SetCalendarInfoW @ 0x1800A5C70 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800A5EBC (SetLocaleInfoHelper.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800A7A4C (NlsEnumUnicodeToAnsi.c)
 *     IgnoreCharacters @ 0x1800A9F3C (IgnoreCharacters.c)
 *     DoFormatCurrency @ 0x1800AB6A4 (DoFormatCurrency.c)
 *     SetUserGeoID @ 0x1800AE840 (SetUserGeoID.c)
 *     MinSortChangeCase @ 0x1800AED70 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800AEF80 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800AF1C0 (MinSortGetSortKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsStrLenW(_WORD *a1)
{
  _WORD *i; // rax

  for ( i = a1; *a1; ++a1 )
  {
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
    if ( !*++a1 )
      break;
  }
  return (unsigned int)(a1 - i);
}
