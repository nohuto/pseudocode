/*
 * XREFs of GetNamedLocaleHashNode @ 0x1800318B0
 * Callers:
 *     GetDurationFormatEx @ 0x1800057A0 (GetDurationFormatEx.c)
 *     Internal_EnumSystemLocales @ 0x1800275B0 (Internal_EnumSystemLocales.c)
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18002E41C (MakeLocHashNodeFromSystemLocale.c)
 *     GetNumberFormatEx @ 0x18002E690 (GetNumberFormatEx.c)
 *     UpdateNlsInfoCache @ 0x18002EE5C (UpdateNlsInfoCache.c)
 *     IsValidLocale @ 0x18002F0E0 (IsValidLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     IsValidLocaleName @ 0x180030580 (IsValidLocaleName.c)
 *     GetCalendarInfoEx @ 0x180030EC0 (GetCalendarInfoEx.c)
 *     GetLocaleInfoW @ 0x180031C20 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     LCMapStringW @ 0x180037C10 (LCMapStringW.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     GetStringTypeExW @ 0x180059E40 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x18005F3F0 (SetThreadLocale.c)
 *     EnumCalendarInfoExEx @ 0x1800678A0 (EnumCalendarInfoExEx.c)
 *     LocaleNameToLCID @ 0x1800687E0 (LocaleNameToLCID.c)
 *     EnumDateFormatsExEx @ 0x18006AFA0 (EnumDateFormatsExEx.c)
 *     EnumTimeFormatsEx @ 0x18006B150 (EnumTimeFormatsEx.c)
 *     GetDateFormatEx @ 0x18006ED00 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x180073C10 (GetTimeFormatEx.c)
 *     GetNLSVersionEx @ 0x180075140 (GetNLSVersionEx.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180077E68 (MakeConstructedLocaleFromHashNode.c)
 *     GetConstructedLanguageName @ 0x1800B7C4C (GetConstructedLanguageName.c)
 *     GetEraNameCountedString @ 0x1800B81B0 (GetEraNameCountedString.c)
 *     NlsClearUserOverrides @ 0x1800B87D8 (NlsClearUserOverrides.c)
 *     GetCurrencyFormatEx @ 0x1800BFD20 (GetCurrencyFormatEx.c)
 *     NlsSetUserLocale @ 0x1800C1FA0 (NlsSetUserLocale.c)
 *     IsValidNLSVersion @ 0x1800C37F0 (IsValidNLSVersion.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x1800353D0 (FindNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 */

unsigned int *__fastcall GetNamedLocaleHashNode(unsigned __int16 *pszSrc, __int16 a2)
{
  unsigned __int16 *v4; // r8
  __int16 v5; // ax
  int v6; // r9d
  __int16 v7; // dx
  int v8; // r11d
  unsigned int *SystemLocaleHashNode; // rbx
  unsigned __int16 *v10; // r10
  int v11; // r9d
  unsigned __int16 *v12; // r8
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // dx
  const wchar_t *v16; // r9
  unsigned __int16 *v17; // r8
  unsigned __int16 v18; // cx
  wchar_t v19; // dx

  if ( pszSrc )
  {
    if ( !*pszSrc )
      return (unsigned int *)gpInvLocHashN;
    v4 = pszSrc;
    v5 = 12;
    v6 = 10;
    do
    {
      if ( !v6 )
        break;
      v7 = *v4++ & 0xDF;
      --v6;
      v5 = (2 * v5) ^ v7;
    }
    while ( *v4 );
    v8 = 85;
    SystemLocaleHashNode = (unsigned int *)*((_QWORD *)qword_180233710 + (((_BYTE)v5 + HIBYTE(v5)) & 0x7F));
    if ( SystemLocaleHashNode )
    {
      while ( 2 )
      {
        v10 = (unsigned __int16 *)*((_QWORD *)SystemLocaleHashNode + 3);
        v11 = 85;
        v12 = pszSrc;
        do
        {
          v13 = *v12;
          if ( !*v12 )
            break;
          v14 = *v10;
          if ( !*v10 )
            break;
          if ( (unsigned __int16)(v13 - 65) <= 0x19u )
            v13 |= 0x20u;
          if ( (unsigned __int16)(v14 - 65) <= 0x19u )
            v14 |= 0x20u;
          if ( v13 != v14 )
            goto LABEL_39;
          --v11;
          ++v12;
          ++v10;
        }
        while ( v11 > 0 );
        if ( !*v12 && !*v10 )
          goto LABEL_18;
LABEL_39:
        SystemLocaleHashNode = (unsigned int *)*((_QWORD *)SystemLocaleHashNode + 11);
        if ( SystemLocaleHashNode )
          continue;
        break;
      }
    }
    v16 = L"!x-sys-default-locale";
    v17 = pszSrc;
    do
    {
      v18 = *v17;
      if ( !*v17 )
        break;
      v19 = *v16;
      if ( !*v16 )
        break;
      if ( (unsigned __int16)(v18 - 65) <= 0x19u )
        v18 |= 0x20u;
      if ( (unsigned __int16)(v19 - 65) <= 0x19u )
        v19 |= 0x20u;
      if ( v18 != v19 )
        goto LABEL_18;
      --v8;
      ++v17;
      ++v16;
    }
    while ( v8 > 0 );
    if ( !*v17 && !*v16 )
      SystemLocaleHashNode = (unsigned int *)GetSystemLocaleHashNode();
  }
  else
  {
    SystemLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache() + 16);
  }
LABEL_18:
  if ( !SystemLocaleHashNode )
  {
    if ( !a2 )
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    SystemLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(pszSrc);
    if ( !SystemLocaleHashNode )
      SystemLocaleHashNode = MakeNamedLocaleHashNode(pszSrc, 0);
    if ( !a2 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return SystemLocaleHashNode;
}
