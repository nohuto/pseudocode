/*
 * XREFs of NlsStrLenW @ 0x18003A0B0
 * Callers:
 *     FoldStringW @ 0x180004000 (FoldStringW.c)
 *     ReverseBytes @ 0x180006D98 (ReverseBytes.c)
 *     FindStringOrdinal @ 0x180015CA0 (FindStringOrdinal.c)
 *     GetThreadUILanguage @ 0x18001FFA0 (GetThreadUILanguage.c)
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 *     SetThreadUILanguage @ 0x180039320 (SetThreadUILanguage.c)
 *     WideCharToMultiByte @ 0x1800395F0 (WideCharToMultiByte.c)
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 *     GetCalendarInfoWorker @ 0x18003E078 (GetCalendarInfoWorker.c)
 *     LCIDToLocaleName @ 0x18003EF30 (LCIDToLocaleName.c)
 *     GetNumberString @ 0x180040218 (GetNumberString.c)
 *     GetGeoInfoW @ 0x1800406B0 (GetGeoInfoW.c)
 *     GetDateFormatInternal @ 0x180041414 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x1800418BC (GetTimeFormatInternal.c)
 *     GetStringTypeW @ 0x180051560 (GetStringTypeW.c)
 *     GetStringTypeExW @ 0x180051690 (GetStringTypeExW.c)
 *     GetSystemDefaultLocaleName @ 0x1800678E0 (GetSystemDefaultLocaleName.c)
 *     MapChineseJapanese @ 0x180070130 (MapChineseJapanese.c)
 *     SetCalendarInfoW @ 0x1800A4B70 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800A4DBC (SetLocaleInfoHelper.c)
 *     NlsEnumUnicodeToAnsi @ 0x1800A68F0 (NlsEnumUnicodeToAnsi.c)
 *     IgnoreCharacters @ 0x1800A8DDC (IgnoreCharacters.c)
 *     DoFormatCurrency @ 0x1800AA568 (DoFormatCurrency.c)
 *     SetUserGeoID @ 0x1800AD830 (SetUserGeoID.c)
 *     MinSortChangeCase @ 0x1800ADD60 (MinSortChangeCase.c)
 *     MinSortFindString @ 0x1800ADF70 (MinSortFindString.c)
 *     MinSortGetSortKey @ 0x1800AE1B0 (MinSortGetSortKey.c)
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
