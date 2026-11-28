/*
 * XREFs of IsValidLocale @ 0x1800292E0
 * Callers:
 *     Internal_EnumSystemLocales @ 0x18002AD10 (Internal_EnumSystemLocales.c)
 * Callees:
 *     GetUserDefaultLCID @ 0x18000F2E0 (GetUserDefaultLCID.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     NlsConvertIntegerToString @ 0x180028914 (NlsConvertIntegerToString.c)
 *     QueryRegValue @ 0x1800295A0 (QueryRegValue.c)
 *     OpenLangGroupsKey @ 0x180029728 (OpenLangGroupsKey.c)
 *     OpenAltSortsKey @ 0x18002978C (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800297F0 (OpenLocaleKey.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidLocale(LCID Locale, DWORD dwFlags)
{
  unsigned __int64 v2; // rbp
  BOOL v3; // ebx
  char v5; // si
  bool v7; // zf
  _DWORD *NamedLocaleHashNode; // rax
  HANDLE v9; // rcx
  __int64 v10; // rax
  HANDLE v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL;
  v3 = 0;
  v5 = dwFlags;
  if ( ((unsigned __int8)dwFlags & (unsigned __int8)(dwFlags - 1) & 3) != 0 || (dwFlags & 0xFFFFFFFC) != 0 )
  {
    if ( dwFlags != 57 || Locale != 1025 && Locale != 1037 )
      return 0;
    v5 = 1;
  }
  if ( (Locale & 0xFFF00000) != 0 )
    return 0;
  if ( Locale == 3072 )
  {
    v7 = GetUserDefaultLCID() == 3072;
LABEL_10:
    LOBYTE(v3) = v7;
    return v3;
  }
  if ( Locale == 5120 )
  {
    *(_QWORD *)(((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL) + 8) = ((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 48;
    *(_WORD *)(((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL) + 2) = 170;
    if ( RtlLcidToLocaleName(0x1400u, (PUNICODE_STRING)((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL), 0, 0) < 0 )
      return 0;
    NamedLocaleHashNode = (_DWORD *)GetNamedLocaleHashNode(
                                      *(STRSAFE_LPCWSTR *)(((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL) + 8),
                                      0);
    if ( !NamedLocaleHashNode )
      return 0;
    v7 = ((*NamedLocaleHashNode - 3072) & 0xFFFFFBFF) == 0;
    goto LABEL_10;
  }
  if ( (Locale & 0xFC00) == 0 && (_WORD)Locale != 127 || !GetLocHashNode(Locale, 0) )
    return 0;
  if ( (v5 & 1) != 0 && Locale != 127 && !(unsigned int)IsTransientLcid(Locale) )
  {
    if ( !(unsigned int)OpenLocaleKey()
      || !(unsigned int)OpenAltSortsKey()
      || !(unsigned int)OpenLangGroupsKey()
      || NlsConvertIntegerToString(Locale, 0x10u, 8u, (wchar_t *)(v2 + 224), 0x104u) )
    {
      return 0;
    }
    v9 = hLocaleKey;
    *(_QWORD *)v2 = v2 + 768;
    if ( (int)QueryRegValue(v9, 1, 0LL) >= 0 )
    {
      v10 = *(_QWORD *)v2;
    }
    else
    {
      if ( (int)QueryRegValue(hAltSortsKey, 1, 0LL) < 0 )
        return v3;
      v10 = *(_QWORD *)v2;
      if ( *(_DWORD *)(*(_QWORD *)v2 + 12LL) <= 2u )
        return v3;
    }
    RtlInitUnicodeString((PUNICODE_STRING)(v2 + 24), (PCWSTR)(v10 + *(unsigned int *)(v10 + 8)));
    if ( !RtlUnicodeStringToInteger((PCUNICODE_STRING)(v2 + 24), 0x10u, (PULONG)(v2 + 16)) )
    {
      if ( *(_DWORD *)(((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) )
      {
        v11 = hLangGroupsKey;
        *(_QWORD *)v2 = v2 + 1312;
        if ( (int)QueryRegValue(v11, 1, 0LL) >= 0 )
        {
          v12 = *(_QWORD *)v2;
          if ( *(_DWORD *)(*(_QWORD *)v2 + 12LL) > 2u )
          {
            v13 = *(unsigned int *)(v12 + 8);
            if ( *(_WORD *)(v13 + v12) == 49 && !*(_WORD *)(v13 + v12 + 2) )
              return 1;
          }
        }
      }
    }
    return v3;
  }
  return 1;
}
