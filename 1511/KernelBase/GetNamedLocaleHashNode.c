/*
 * XREFs of GetNamedLocaleHashNode @ 0x180019600
 * Callers:
 *     GetDurationFormatEx @ 0x180003E50 (GetDurationFormatEx.c)
 *     EnumTimeFormatsEx @ 0x18000E510 (EnumTimeFormatsEx.c)
 *     GetNumberFormatEx @ 0x18000E6E0 (GetNumberFormatEx.c)
 *     GetLocaleInfoW @ 0x1800107F0 (GetLocaleInfoW.c)
 *     CheckSpecialLocales @ 0x1800133C4 (CheckSpecialLocales.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringW @ 0x1800151F0 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     GetCalendarInfoEx @ 0x180017950 (GetCalendarInfoEx.c)
 *     sub_180019394 @ 0x180019394 (sub_180019394.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     IsValidLocale @ 0x1800292E0 (IsValidLocale.c)
 *     IsValidLocaleName @ 0x18002A6F0 (IsValidLocaleName.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18002AA04 (MakeLocHashNodeFromSystemLocale.c)
 *     Internal_EnumSystemLocales @ 0x18002AD10 (Internal_EnumSystemLocales.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 *     GetStringTypeExW @ 0x18004F640 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180053990 (SetThreadLocale.c)
 *     EnumCalendarInfoExEx @ 0x18005D8A0 (EnumCalendarInfoExEx.c)
 *     GetDateFormatEx @ 0x180061260 (GetDateFormatEx.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180066588 (MakeConstructedLocaleFromHashNode.c)
 *     GetNLSVersionEx @ 0x180067040 (GetNLSVersionEx.c)
 *     GetTimeFormatEx @ 0x1800687E0 (GetTimeFormatEx.c)
 *     EnumDateFormatsExEx @ 0x18006DEC0 (EnumDateFormatsExEx.c)
 *     GetConstructedLanguageName @ 0x1800A4A08 (GetConstructedLanguageName.c)
 *     GetEraNameCountedString @ 0x1800A4CA0 (GetEraNameCountedString.c)
 *     NlsClearUserOverrides @ 0x1800A525C (NlsClearUserOverrides.c)
 *     GetCurrencyFormatEx @ 0x1800ABD90 (GetCurrencyFormatEx.c)
 *     NlsSetUserLocale @ 0x1800AD6E0 (NlsSetUserLocale.c)
 *     IsValidNLSVersion @ 0x1800AEC50 (IsValidNLSVersion.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x18001951C (FindNamedLocaleHashNode.c)
 *     GetNameHashValue @ 0x180019770 (GetNameHashValue.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall GetNamedLocaleHashNode(STRSAFE_LPCWSTR pszSrc, __int16 a2)
{
  _QWORD *i; // rbx
  unsigned __int16 *v5; // r9
  int v6; // r10d
  STRSAFE_LPCWSTR v7; // r8
  wchar_t v8; // cx
  unsigned __int16 v9; // dx
  int v10; // edx
  bool v11; // zf

  if ( pszSrc )
  {
    if ( !*pszSrc )
      return gpInvLocHashN;
    for ( i = (_QWORD *)*((_QWORD *)qword_1801C2310 + (int)GetNameHashValue()); i; i = (_QWORD *)i[11] )
    {
      v5 = (unsigned __int16 *)i[3];
      v6 = 85;
      v7 = pszSrc;
      do
      {
        v8 = *v7;
        if ( !*v7 )
          break;
        v9 = *v5;
        if ( !*v5 )
          break;
        if ( (unsigned __int16)(v8 - 65) <= 0x19u )
          v8 |= 0x20u;
        if ( (unsigned __int16)(v9 - 65) <= 0x19u )
          v9 |= 0x20u;
        v10 = v8 - v9;
        if ( v10 )
          goto LABEL_31;
        --v6;
        ++v7;
        ++v5;
      }
      while ( v6 > 0 );
      if ( !*v7 )
      {
        v11 = *v5 == 0;
        goto LABEL_25;
      }
      v10 = 1;
LABEL_31:
      v11 = v10 == 0;
LABEL_25:
      if ( v11 )
        return (__int64)i;
    }
    if ( !(unsigned int)NlsCompareInvariantNoCase(pszSrc, L"!x-sys-default-locale", 85LL) )
      i = (_QWORD *)GetSystemLocaleHashNode();
  }
  else
  {
    i = GetCurrentNlsCache()[2];
  }
  if ( !i )
  {
    if ( !a2 )
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    i = (_QWORD *)FindNamedLocaleHashNode();
    if ( !i )
      i = (_QWORD *)MakeNamedLocaleHashNode(pszSrc);
    if ( !a2 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return (__int64)i;
}
