/*
 * XREFs of NlsStrLenW @ 0x18003A464
 * Callers:
 *     GetGeoInfoW @ 0x1800273F0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x1800274CC (GetGeoInfoWorker.c)
 *     LCIDToLocaleName @ 0x180027A10 (LCIDToLocaleName.c)
 *     GetNumberString @ 0x18002E968 (GetNumberString.c)
 *     GetCalendarInfoWorker @ 0x180030F30 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 *     GetThreadUILanguage @ 0x180039E20 (GetThreadUILanguage.c)
 *     FindStringOrdinal @ 0x180039F60 (FindStringOrdinal.c)
 *     GetStringTypeW @ 0x180059D10 (GetStringTypeW.c)
 *     GetStringTypeExW @ 0x180059E40 (GetStringTypeExW.c)
 *     GetDateFormatInternal @ 0x18006EDF0 (GetDateFormatInternal.c)
 *     GetSystemDefaultLocaleName @ 0x180070900 (GetSystemDefaultLocaleName.c)
 *     GetTimeFormatInternal @ 0x180073CA8 (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x180076A80 (MapChineseJapanese.c)
 *     FoldStringW @ 0x180077080 (FoldStringW.c)
 *     SetCalendarInfoW @ 0x1800B9220 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800B9464 (SetLocaleInfoHelper.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800BB56C (NlsEnumUnicodeToAnsi.c)
 *     IgnoreCharacters @ 0x1800BDA90 (IgnoreCharacters.c)
 *     ReverseBytes @ 0x1800BDCFC (ReverseBytes.c)
 *     DoFormatCurrency @ 0x1800BF62C (DoFormatCurrency.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800C32B8 (SetUserGeoNameAndIdHelper.c)
 *     MinSortChangeCase @ 0x1800C39C0 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800C3BE0 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800C3E20 (MinSortGetSortKey.c)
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
