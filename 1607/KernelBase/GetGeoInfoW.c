/*
 * XREFs of GetGeoInfoW @ 0x1800406B0
 * Callers:
 *     EnumSystemGeoID @ 0x180057610 (EnumSystemGeoID.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x18001FDE4 (NlsConvertIntegerToString.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     GetLocaleInfoW @ 0x18003A4D0 (GetLocaleInfoW.c)
 *     StringCchCopyNW @ 0x18003E9A0 (StringCchCopyNW.c)
 *     GetUserDefaultLCID @ 0x18003FC40 (GetUserDefaultLCID.c)
 *     GetStringTableEntry @ 0x180041060 (GetStringTableEntry.c)
 *     StringCchCatW @ 0x1800435D0 (StringCchCatW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     GetGeoLCID @ 0x1800AD7A0 (GetGeoLCID.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  size_t v7; // r13
  unsigned __int16 UserDefaultLCID; // r14
  int v9; // esi
  __int64 v10; // r15
  int *v11; // rax
  int v12; // edi
  int v13; // edx
  int v14; // r8d
  int v15; // esi
  __int64 v16; // rcx
  GEOTYPE v17; // ebx
  GEOTYPE v18; // ebx
  GEOTYPE v19; // ebx
  GEOTYPE v20; // ebx
  __int64 v21; // r8
  WCHAR *v22; // r8
  int StringTableEntry; // ebx
  WCHAR *v24; // r8
  int v25; // ebx
  GEOTYPE v27; // ebx
  ULONG v28; // ecx
  __int64 v29; // rcx
  ULONG v30; // ecx
  unsigned int v31; // r8d
  ULONG v32; // edx
  int GeoLCID; // eax
  __int64 v34; // rdx
  unsigned __int16 v35; // ax
  GEOTYPE v36; // ebx
  GEOTYPE v37; // ebx
  GEOTYPE v38; // ebx
  GEOTYPE v39; // ebx
  GEOTYPE v40; // ebx
  GEOTYPE v41; // ebx
  GEOTYPE v42; // ebx
  GEOTYPE v43; // ebx
  int v44; // [rsp+30h] [rbp-A1h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+38h] [rbp-99h]
  WCHAR LCData[80]; // [rsp+40h] [rbp-91h] BYREF

  pszDest = lpGeoData;
  v7 = cchData;
  memset_0(LCData, 0, sizeof(LCData));
  UserDefaultLCID = LangId;
  v9 = dword_1801F1ED0;
  v10 = qword_1801F1ED8;
  v44 = LangId;
  v11 = NlsValidateLocale(&v44, 0);
  v12 = 0;
  if ( (v7 & 0x80000000) != 0LL || !pszDest && (int)v7 > 0 || !v11 )
    goto LABEL_31;
  if ( Location == -1 )
    return 0;
  v13 = v9 - 1;
  v14 = 0;
  v15 = (v9 - 1) >> 1;
  if ( v13 < 0 )
    goto LABEL_31;
  do
  {
    v16 = 104LL * v15;
    if ( Location == *(_DWORD *)(v16 + v10) )
      break;
    if ( Location >= *(_DWORD *)(v16 + v10) )
      v14 = v15 + 1;
    else
      v13 = v15 - 1;
    v15 = (v13 + v14) >> 1;
  }
  while ( v14 <= v13 );
  if ( v14 > v13 )
  {
LABEL_31:
    v28 = 87;
LABEL_32:
    RtlSetLastWin32Error(v28);
    return 0;
  }
  if ( GeoType > 9 )
  {
    v32 = 10;
    v38 = GeoType - 10;
    if ( !v38 )
      return 0;
    v39 = v38 - 1;
    if ( !v39 )
      return 0;
    v40 = v39 - 1;
    if ( !v40 )
    {
      NlsConvertIntegerToString(*(unsigned __int16 *)(104LL * v15 + v10 + 76), 0xAu, 3u, LCData, 0x50u);
      v22 = LCData;
LABEL_19:
      if ( v22 )
      {
LABEL_20:
        StringTableEntry = NlsStrLenW(v22);
        goto LABEL_21;
      }
      return 0;
    }
    v41 = v40 - 1;
    if ( v41 )
    {
      v42 = v41 - 1;
      if ( v42 )
      {
        v43 = v42 - 1;
        if ( !v43 )
        {
          v21 = v10 + 80;
          goto LABEL_18;
        }
        if ( v43 == 1 )
        {
          v21 = v10 + 88;
          goto LABEL_18;
        }
LABEL_64:
        v28 = 1004;
        goto LABEL_32;
      }
      v31 = 0;
      v30 = *(unsigned __int16 *)(104LL * v15 + v10 + 78);
    }
    else
    {
      v31 = 3;
      v30 = *(_DWORD *)(104LL * v15 + v10 + 56);
    }
    goto LABEL_40;
  }
  if ( GeoType == 9 )
  {
    StringTableEntry = GetStringTableEntry((unsigned int)Location, LCData, 80LL, 6LL);
    if ( StringTableEntry )
      goto LABEL_42;
    goto LABEL_30;
  }
  v17 = GeoType - 1;
  if ( !v17 )
  {
    v29 = 104LL * v15;
    if ( *(_DWORD *)(v29 + v10 + 52) != 16 )
      return 0;
    v30 = *(_DWORD *)(v29 + v10);
    v31 = 0;
    v32 = 10;
    goto LABEL_40;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v21 = v10 + 4;
    goto LABEL_18;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v21 = v10 + 28;
    goto LABEL_18;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v21 = v10 + 60;
LABEL_18:
    v22 = (WCHAR *)(104LL * v15 + v21);
    goto LABEL_19;
  }
  v27 = v20 - 1;
  if ( !v27 )
  {
    v21 = v10 + 68;
    goto LABEL_18;
  }
  v36 = v27 - 1;
  if ( !v36 )
  {
    if ( !LangId )
      UserDefaultLCID = GetUserDefaultLCID();
    if ( !GetLocaleInfoW(UserDefaultLCID, 0x59u, LCData, 80) )
    {
      v35 = UserDefaultLCID & 0x3FF | 0x400;
      if ( v35 != UserDefaultLCID )
        GetLocaleInfoW(v35, 0x59u, LCData, 80);
    }
    if ( !LCData[0] )
      return 0;
    if ( StringCchCatW(LCData, 0x50uLL, L"-") < 0
      || StringCchCatW(LCData, 0x50uLL, (STRSAFE_LPCWSTR)(104LL * v15 + v10 + 60)) < 0 )
    {
      goto LABEL_34;
    }
    _wcslwr(LCData);
    goto LABEL_41;
  }
  v37 = v36 - 1;
  if ( !v37 )
  {
    if ( !LangId )
      UserDefaultLCID = GetUserDefaultLCID();
    GeoLCID = GetGeoLCID((unsigned int)Location, UserDefaultLCID);
    if ( !GeoLCID )
    {
      v34 = UserDefaultLCID;
      LOWORD(v34) = UserDefaultLCID & 0x3FF | 0x400;
      if ( (_WORD)v34 == UserDefaultLCID || (GeoLCID = GetGeoLCID((unsigned int)Location, v34)) == 0 )
      {
        GeoLCID = UserDefaultLCID;
        if ( (UserDefaultLCID & 0xFC00) == 0 )
          GeoLCID = UserDefaultLCID | 0x400;
        if ( !GeoLCID )
          return 0;
      }
    }
    v32 = 16;
    v30 = GeoLCID;
    v31 = 8;
LABEL_40:
    NlsConvertIntegerToString(v30, v32, v31, LCData, 0x50u);
LABEL_41:
    v22 = LCData;
    goto LABEL_20;
  }
  if ( v37 != 1 )
    goto LABEL_64;
LABEL_30:
  StringTableEntry = GetStringTableEntry((unsigned int)Location, LCData, 80LL, 5LL);
  if ( !StringTableEntry )
    goto LABEL_31;
LABEL_42:
  v24 = LCData;
LABEL_21:
  v25 = StringTableEntry + 1;
  if ( !(_DWORD)v7 )
    return v25;
  if ( (int)v7 < v25 )
  {
LABEL_34:
    v28 = 122;
    goto LABEL_32;
  }
  if ( StringCchCopyNW(pszDest, v7, v24, v25 - 1) >= 0 )
    return v25;
  return v12;
}
