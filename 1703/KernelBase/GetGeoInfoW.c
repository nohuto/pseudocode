/*
 * XREFs of GetGeoInfoW @ 0x1800261C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180010980 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetStringTableEntry @ 0x1800236B0 (GetStringTableEntry.c)
 *     StringCchCopyNW @ 0x1800283F8 (StringCchCopyNW.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     GetLocaleInfoW @ 0x18002BF10 (GetLocaleInfoW.c)
 *     NlsConvertIntegerToString @ 0x180032A14 (NlsConvertIntegerToString.c)
 *     GetUserDefaultLCID @ 0x180056190 (GetUserDefaultLCID.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     GetGeoLCID @ 0x1800C051C (GetGeoLCID.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  size_t v6; // r15
  unsigned __int16 UserDefaultLCID; // r13
  int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // rax
  int result; // eax
  int v14; // edx
  int v15; // r8d
  int v16; // ebx
  GEOID v17; // eax
  ULONG v18; // ecx
  GEOTYPE v19; // r14d
  GEOTYPE v20; // r14d
  GEOTYPE v21; // r14d
  GEOTYPE v22; // r14d
  __int64 v23; // r10
  wchar_t *v24; // r10
  int StringTableEntry; // ebx
  wchar_t *v26; // r10
  size_t v27; // rax
  int v28; // ebx
  GEOTYPE v29; // r14d
  int v30; // r10d
  wchar_t *v31; // rax
  __int64 v32; // rdx
  char *v33; // r9
  wchar_t v34; // r8
  __int64 v35; // rcx
  unsigned __int16 v36; // ax
  wchar_t *v37; // rax
  unsigned int GeoLCID; // eax
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rcx
  GEOTYPE v44; // r14d
  GEOTYPE v45; // r14d
  GEOTYPE v46; // r14d
  GEOTYPE v47; // r14d
  GEOTYPE v48; // r14d
  GEOTYPE v49; // r14d
  GEOTYPE v50; // r14d
  GEOTYPE v51; // r14d
  int v52[4]; // [rsp+30h] [rbp-A1h] BYREF
  wchar_t String[80]; // [rsp+40h] [rbp-91h] BYREF

  v6 = cchData;
  memset_0(String, 0, sizeof(String));
  UserDefaultLCID = LangId;
  v10 = dword_180218F10;
  v11 = qword_180218F18;
  v52[0] = LangId;
  v12 = NlsValidateLocale(v52, 0LL);
  if ( (v6 & 0x80000000) != 0LL || !lpGeoData && (int)v6 > 0 || !v12 )
    goto LABEL_10;
  result = 0;
  if ( Location == -1 )
    return result;
  v14 = v10 - 1;
  v15 = 0;
  v16 = (v10 - 1) >> 1;
  if ( v14 < 0 )
    goto LABEL_10;
  while ( 1 )
  {
    v17 = *(_DWORD *)(104LL * v16 + v11);
    if ( Location == v17 )
      break;
    if ( Location >= v17 )
      v15 = v16 + 1;
    else
      v14 = v16 - 1;
    v16 = (v14 + v15) >> 1;
    if ( v15 > v14 )
      goto LABEL_10;
  }
  if ( v15 > v14 )
    goto LABEL_10;
  if ( GeoType > 9 )
  {
    v46 = GeoType - 10;
    if ( !v46 )
      return 0;
    v47 = v46 - 1;
    if ( !v47 )
      return 0;
    v48 = v47 - 1;
    if ( v48 )
    {
      v49 = v48 - 1;
      if ( v49 )
      {
        v50 = v49 - 1;
        if ( v50 )
        {
          v51 = v50 - 1;
          if ( v51 )
          {
            if ( v51 != 1 )
              goto LABEL_73;
            v23 = v11 + 88;
          }
          else
          {
            v23 = v11 + 80;
          }
LABEL_22:
          v24 = (wchar_t *)(104LL * v16 + v23);
          if ( !v24 )
            return 0;
          goto LABEL_23;
        }
        v42 = 0LL;
        v41 = *(unsigned __int16 *)(104LL * v16 + v11 + 78);
LABEL_66:
        v40 = 10LL;
LABEL_61:
        NlsConvertIntegerToString(v41, v40, v42, String, 80);
LABEL_89:
        v24 = String;
LABEL_23:
        StringTableEntry = NlsStrLenW(v24);
        goto LABEL_24;
      }
      v41 = *(unsigned int *)(104LL * v16 + v11 + 56);
    }
    else
    {
      v41 = *(unsigned __int16 *)(104LL * v16 + v11 + 76);
    }
    v42 = 3LL;
    goto LABEL_66;
  }
  if ( GeoType == 9 )
  {
    StringTableEntry = GetStringTableEntry(Location, String, 80, 6);
    if ( StringTableEntry )
      goto LABEL_51;
    StringTableEntry = GetStringTableEntry(Location, String, 80, 5);
    if ( StringTableEntry )
      goto LABEL_51;
LABEL_10:
    v18 = 87;
LABEL_11:
    RtlSetLastWin32Error(v18);
    return 0;
  }
  v19 = GeoType - 1;
  if ( !v19 )
  {
    v43 = 104LL * v16;
    if ( *(_DWORD *)(v43 + v11 + 52) != 16 )
      return 0;
    v41 = *(unsigned int *)(v43 + v11);
    v42 = 0LL;
    goto LABEL_66;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v23 = v11 + 4;
    goto LABEL_22;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    v23 = v11 + 28;
    goto LABEL_22;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
    v23 = v11 + 60;
    goto LABEL_22;
  }
  v29 = v22 - 1;
  if ( !v29 )
  {
    v23 = v11 + 68;
    goto LABEL_22;
  }
  v44 = v29 - 1;
  if ( !v44 )
  {
    if ( !LangId )
      UserDefaultLCID = GetUserDefaultLCID();
    if ( !GetLocaleInfoW(UserDefaultLCID, 0x59u, String, 80) )
    {
      v36 = UserDefaultLCID & 0x3FF | 0x400;
      if ( v36 != UserDefaultLCID )
        GetLocaleInfoW(v36, 0x59u, String, 80);
    }
    if ( !String[0] )
      return 0;
    v35 = 80LL;
    v37 = String;
    while ( *v37 )
    {
      ++v37;
      if ( !--v35 )
        goto LABEL_50;
    }
    v30 = 0;
    v31 = &String[80 - v35];
    v32 = 2147483646LL;
    v33 = (char *)((char *)L"-" - (char *)v31);
    while ( v32 )
    {
      v34 = *(wchar_t *)((char *)v31 + (_QWORD)v33);
      if ( !v34 )
        break;
      *v31 = v34;
      --v32;
      ++v31;
      if ( !--v35 )
      {
        --v31;
        v30 = -2147024774;
        break;
      }
    }
    *v31 = 0;
    if ( v30 < 0 || (int)StringCchCatW(String, 80LL, (char *)(104LL * v16 + v11 + 60)) < 0 )
      goto LABEL_50;
    _wcslwr(String);
    goto LABEL_89;
  }
  v45 = v44 - 1;
  if ( !v45 )
  {
    if ( !LangId )
      UserDefaultLCID = GetUserDefaultLCID();
    GeoLCID = GetGeoLCID((unsigned int)Location, UserDefaultLCID);
    if ( !GeoLCID )
    {
      v39 = UserDefaultLCID;
      LOWORD(v39) = UserDefaultLCID & 0x3FF | 0x400;
      if ( (_WORD)v39 == UserDefaultLCID || (GeoLCID = GetGeoLCID((unsigned int)Location, v39)) == 0 )
      {
        GeoLCID = UserDefaultLCID;
        if ( UserDefaultLCID < 0x400u )
          GeoLCID = UserDefaultLCID | 0x400;
        if ( !GeoLCID )
          return 0;
      }
    }
    v40 = 16LL;
    v41 = GeoLCID;
    v42 = 8LL;
    goto LABEL_61;
  }
  if ( v45 != 1 )
  {
LABEL_73:
    v18 = 1004;
    goto LABEL_11;
  }
  StringTableEntry = GetStringTableEntry(Location, String, 80, 5);
  if ( !StringTableEntry )
    goto LABEL_10;
LABEL_51:
  v26 = String;
LABEL_24:
  v27 = StringTableEntry;
  v28 = StringTableEntry + 1;
  if ( (_DWORD)v6 )
  {
    if ( (int)v6 >= v28 )
    {
      if ( StringCchCopyNW(lpGeoData, v6, v26, v27) >= 0 )
        return v28;
      return 0;
    }
LABEL_50:
    RtlSetLastWin32Error(0x7Au);
    return 0;
  }
  return v28;
}
