/*
 * XREFs of IsValidLocale @ 0x18002F0E0
 * Callers:
 *     Internal_EnumSystemLocales @ 0x1800275B0 (Internal_EnumSystemLocales.c)
 * Callees:
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     OpenLocaleKey @ 0x18002BEB0 (OpenLocaleKey.c)
 *     OpenAltSortsKey @ 0x18002C0C0 (OpenAltSortsKey.c)
 *     OpenLangGroupsKey @ 0x18002C2D0 (OpenLangGroupsKey.c)
 *     NlsConvertIntegerToString @ 0x18002C4DC (NlsConvertIntegerToString.c)
 *     QueryRegValue @ 0x1800301C0 (QueryRegValue.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetUserDefaultLCID @ 0x18005D0A0 (GetUserDefaultLCID.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidLocale(LCID Locale, DWORD dwFlags)
{
  unsigned __int64 v2; // rbp
  BOOL v3; // ebx
  char v5; // si
  HANDLE v6; // rcx
  __int64 v7; // rax
  HANDLE v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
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
  if ( (Locale & 0xFFF00000) == 0 )
  {
    if ( Locale == 3072 )
    {
      v12 = GetUserDefaultLCID() == 3072;
    }
    else
    {
      if ( Locale != 5120 )
      {
        if ( ((Locale & 0xFC00) != 0 || (_WORD)Locale == 127) && GetLocHashNode(Locale, 0LL) )
        {
          if ( (v5 & 1) == 0 || Locale == 127 || IsTransientLcid(Locale) )
            return 1;
          if ( (unsigned int)OpenLocaleKey()
            && (unsigned int)OpenAltSortsKey()
            && (unsigned int)OpenLangGroupsKey()
            && !NlsConvertIntegerToString(Locale, 0x10u, 8u, (wchar_t *)(v2 + 224), 0x104u) )
          {
            v6 = hLocaleKey;
            *(_QWORD *)v2 = v2 + 768;
            if ( (int)QueryRegValue(v6, 1, 0LL) >= 0 )
            {
              v7 = *(_QWORD *)v2;
              goto LABEL_16;
            }
            if ( (int)QueryRegValue(hAltSortsKey, 1, 0LL) >= 0 )
            {
              v7 = *(_QWORD *)v2;
              if ( *(_DWORD *)(*(_QWORD *)v2 + 12LL) > 2u )
              {
LABEL_16:
                RtlInitUnicodeString((PUNICODE_STRING)(v2 + 24), (PCWSTR)(v7 + *(unsigned int *)(v7 + 8)));
                if ( !RtlUnicodeStringToInteger((PCUNICODE_STRING)(v2 + 24), 0x10u, (PULONG)(v2 + 16)) )
                {
                  if ( *(_DWORD *)(((unsigned __int64)&LocaleName & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) )
                  {
                    v8 = hLangGroupsKey;
                    *(_QWORD *)v2 = v2 + 1312;
                    if ( (int)QueryRegValue(v8, 1, 0LL) >= 0 )
                    {
                      v9 = *(_QWORD *)v2;
                      if ( *(_DWORD *)(*(_QWORD *)v2 + 12LL) > 2u )
                      {
                        v10 = *(unsigned int *)(v9 + 8);
                        if ( *(_WORD *)(v10 + v9) == 49 && !*(_WORD *)(v10 + v9 + 2) )
                          return 1;
                      }
                    }
                  }
                }
              }
            }
            return v3;
          }
        }
        return 0;
      }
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
    }
    LOBYTE(v3) = v12;
    return v3;
  }
  return 0;
}
