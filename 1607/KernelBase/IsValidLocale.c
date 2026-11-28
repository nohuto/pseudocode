/*
 * XREFs of IsValidLocale @ 0x1800271A0
 * Callers:
 *     Internal_EnumSystemLocales @ 0x18003EFD0 (Internal_EnumSystemLocales.c)
 * Callees:
 *     IsTransientLcid @ 0x18001E82C (IsTransientLcid.c)
 *     NlsConvertIntegerToString @ 0x18001FDE4 (NlsConvertIntegerToString.c)
 *     OpenAltSortsKey @ 0x180023158 (OpenAltSortsKey.c)
 *     OpenLangGroupsKey @ 0x1800231BC (OpenLangGroupsKey.c)
 *     QueryRegValue @ 0x18002770C (QueryRegValue.c)
 *     GetLocHashNode @ 0x180039208 (GetLocHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     GetUserDefaultLCID @ 0x18003FC40 (GetUserDefaultLCID.c)
 *     OpenLocaleKey @ 0x1800689F8 (OpenLocaleKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidLocale(LCID Locale, DWORD dwFlags)
{
  unsigned __int64 v2; // rbp
  BOOL v3; // ebx
  char v5; // si
  HANDLE v7; // rcx
  __int64 v8; // rax
  HANDLE v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  bool v12; // zf
  _DWORD *NamedLocaleHashNode; // rax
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
    v12 = GetUserDefaultLCID() == 3072;
    goto LABEL_34;
  }
  if ( Locale == 5120 )
  {
    *(_QWORD *)(((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL) + 8) = ((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 48;
    *(_WORD *)(((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL) + 2) = 170;
    if ( RtlLcidToLocaleName(0x1400u, (PUNICODE_STRING)((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL), 0, 0) < 0 )
      return 0;
    NamedLocaleHashNode = (_DWORD *)GetNamedLocaleHashNode(*(STRSAFE_LPCWSTR *)(((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL)
                                                                              + 8));
    if ( !NamedLocaleHashNode )
      return 0;
    v12 = ((*NamedLocaleHashNode - 3072) & 0xFFFFFBFF) == 0;
LABEL_34:
    LOBYTE(v3) = v12;
    return v3;
  }
  if ( (Locale & 0xFC00) == 0 && (_WORD)Locale != 127 || !GetLocHashNode(Locale, 0LL) )
    return 0;
  if ( (v5 & 1) != 0 && Locale != 127 && !IsTransientLcid(Locale) )
  {
    if ( (unsigned int)OpenLocaleKey()
      && (unsigned int)OpenAltSortsKey()
      && (unsigned int)OpenLangGroupsKey()
      && !NlsConvertIntegerToString(Locale, 0x10u, 8u, (wchar_t *)(v2 + 224), 0x104u) )
    {
      v7 = hLocaleKey;
      *(_QWORD *)v2 = v2 + 768;
      if ( (int)QueryRegValue(v7, 1, 0LL) >= 0 )
      {
        v8 = *(_QWORD *)v2;
        goto LABEL_18;
      }
      if ( (int)QueryRegValue(hAltSortsKey, 1, 0LL) >= 0 )
      {
        v8 = *(_QWORD *)v2;
        if ( *(_DWORD *)(*(_QWORD *)v2 + 12LL) > 2u )
        {
LABEL_18:
          RtlInitUnicodeString((PUNICODE_STRING)(v2 + 24), (PCWSTR)(v8 + *(unsigned int *)(v8 + 8)));
          if ( !RtlUnicodeStringToInteger((PCUNICODE_STRING)(v2 + 24), 0x10u, (PULONG)(v2 + 16)) )
          {
            if ( *(_DWORD *)(((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) )
            {
              v9 = hLangGroupsKey;
              *(_QWORD *)v2 = v2 + 1312;
              if ( (int)QueryRegValue(v9, 1, 0LL) >= 0 )
              {
                v10 = *(_QWORD *)v2;
                if ( *(_DWORD *)(*(_QWORD *)v2 + 12LL) > 2u )
                {
                  v11 = *(unsigned int *)(v10 + 8);
                  if ( *(_WORD *)(v11 + v10) == 49 && !*(_WORD *)(v11 + v10 + 2) )
                    return 1;
                }
              }
            }
          }
        }
      }
      return v3;
    }
    return 0;
  }
  return 1;
}
