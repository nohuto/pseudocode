/*
 * XREFs of NlsStrLenW @ 0x18002BC44
 * Callers:
 *     FoldStringW @ 0x180003C90 (FoldStringW.c)
 *     ReverseBytes @ 0x1800057C8 (ReverseBytes.c)
 *     IgnoreCharacters @ 0x1800058F4 (IgnoreCharacters.c)
 *     GetGeoInfoW @ 0x1800261C0 (GetGeoInfoW.c)
 *     FindStringOrdinal @ 0x180027EE0 (FindStringOrdinal.c)
 *     LCIDToLocaleName @ 0x1800288B0 (LCIDToLocaleName.c)
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 *     GetThreadUILanguage @ 0x18002BB10 (GetThreadUILanguage.c)
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     GetCalendarInfoWorker @ 0x18002F720 (GetCalendarInfoWorker.c)
 *     GetStringTypeW @ 0x180047EB0 (GetStringTypeW.c)
 *     GetStringTypeExW @ 0x180047FD0 (GetStringTypeExW.c)
 *     GetNumberString @ 0x1800586A8 (GetNumberString.c)
 *     GetDateFormatInternal @ 0x1800673C0 (GetDateFormatInternal.c)
 *     GetSystemDefaultLocaleName @ 0x1800680B0 (GetSystemDefaultLocaleName.c)
 *     GetTimeFormatInternal @ 0x18006E690 (GetTimeFormatInternal.c)
 *     MapChineseJapanese @ 0x18006FBAC (MapChineseJapanese.c)
 *     SetCalendarInfoW @ 0x1800B6C30 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800B6E74 (SetLocaleInfoHelper.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800B8ECC (NlsEnumUnicodeToAnsi.c)
 *     DoFormatCurrency @ 0x1800BC8EC (DoFormatCurrency.c)
 *     SetUserGeoID @ 0x1800C05B0 (SetUserGeoID.c)
 *     MinSortChangeCase @ 0x1800C0C20 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800C0E30 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800C1070 (MinSortGetSortKey.c)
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
