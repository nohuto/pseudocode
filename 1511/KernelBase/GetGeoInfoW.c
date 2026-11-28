/*
 * XREFs of GetGeoInfoW @ 0x1800173F0
 * Callers:
 *     EnumSystemGeoID @ 0x1800536E0 (EnumSystemGeoID.c)
 * Callees:
 *     GetUserDefaultLCID @ 0x18000F2E0 (GetUserDefaultLCID.c)
 *     GetLocaleInfoW @ 0x1800107F0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x180017818 (StringCchCopyNW.c)
 *     NlsConvertIntegerToString @ 0x180028914 (NlsConvertIntegerToString.c)
 *     StringCchCatW @ 0x180042050 (StringCchCatW.c)
 *     GetStringTableEntry @ 0x18005D250 (GetStringTableEntry.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     GetGeoLCID @ 0x1800AE7B0 (GetGeoLCID.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  size_t v7; // r13
  int v8; // edi
  unsigned __int16 UserDefaultLCID; // r14
  int v10; // esi
  __int64 v11; // r15
  LCID *v12; // rax
  int v13; // edx
  int v14; // r8d
  int v15; // esi
  __int64 v16; // rcx
  GEOTYPE v17; // ebx
  GEOTYPE v18; // ebx
  GEOTYPE v19; // ebx
  GEOTYPE v20; // ebx
  GEOTYPE v21; // ebx
  GEOTYPE v22; // ebx
  GEOTYPE v23; // ebx
  unsigned int GeoLCID; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  WCHAR *p_LCData; // r8
  unsigned __int16 v30; // ax
  ULONG v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rcx
  int StringTableEntry; // ebx
  WCHAR *v35; // r8
  GEOTYPE v36; // ebx
  GEOTYPE v37; // ebx
  GEOTYPE v38; // ebx
  GEOTYPE v39; // ebx
  GEOTYPE v40; // ebx
  GEOTYPE v41; // ebx
  int v42; // ebx
  LCID v44; // [rsp+30h] [rbp-A1h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+38h] [rbp-99h]
  WCHAR LCData; // [rsp+40h] [rbp-91h] BYREF
  char v47[158]; // [rsp+42h] [rbp-8Fh] BYREF

  pszDest = lpGeoData;
  v7 = cchData;
  v8 = 0;
  LCData = 0;
  memset_0(v47, 0, sizeof(v47));
  UserDefaultLCID = LangId;
  v10 = dword_1801C0E10;
  v11 = qword_1801C0E18;
  v44 = LangId;
  v12 = NlsValidateLocale(&v44, 0LL);
  if ( (v7 & 0x80000000) != 0LL || !pszDest && (int)v7 > 0 || !v12 )
    goto LABEL_76;
  if ( Location == -1 )
    return 0;
  v13 = v10 - 1;
  v14 = 0;
  v15 = (v10 - 1) >> 1;
  if ( v13 < 0 )
    goto LABEL_76;
  do
  {
    v16 = 104LL * v15;
    if ( Location == *(_DWORD *)(v16 + v11) )
      break;
    if ( Location >= *(_DWORD *)(v16 + v11) )
      v14 = v15 + 1;
    else
      v13 = v15 - 1;
    v15 = (v13 + v14) >> 1;
  }
  while ( v14 <= v13 );
  if ( v14 > v13 )
    goto LABEL_76;
  if ( GeoType > 9 )
  {
    v26 = 10LL;
    v36 = GeoType - 10;
    if ( !v36 )
      return 0;
    v37 = v36 - 1;
    if ( !v37 )
      return 0;
    v38 = v37 - 1;
    if ( !v38 )
    {
      NlsConvertIntegerToString(*(unsigned __int16 *)(104LL * v15 + v11 + 76), 10LL, 3LL, &LCData, 80);
      p_LCData = &LCData;
LABEL_68:
      if ( p_LCData )
        goto LABEL_69;
      return 0;
    }
    v39 = v38 - 1;
    if ( !v39 )
    {
      v28 = 3LL;
      v27 = *(unsigned int *)(104LL * v15 + v11 + 56);
      goto LABEL_33;
    }
    v40 = v39 - 1;
    if ( !v40 )
    {
      v28 = 0LL;
      v27 = *(unsigned __int16 *)(104LL * v15 + v11 + 78);
      goto LABEL_33;
    }
    v41 = v40 - 1;
    if ( v41 )
    {
      if ( v41 != 1 )
        goto LABEL_61;
      v32 = v11 + 88;
    }
    else
    {
      v32 = v11 + 80;
    }
LABEL_63:
    p_LCData = (WCHAR *)(104LL * v15 + v32);
    goto LABEL_68;
  }
  if ( GeoType == 9 )
  {
    StringTableEntry = GetStringTableEntry((unsigned int)Location, &LCData, 80LL, 6LL);
    if ( StringTableEntry )
    {
LABEL_53:
      v35 = &LCData;
      goto LABEL_70;
    }
    goto LABEL_52;
  }
  v17 = GeoType - 1;
  if ( !v17 )
  {
    v33 = 104LL * v15;
    if ( *(_DWORD *)(v33 + v11 + 52) == 16 )
    {
      v27 = *(unsigned int *)(v33 + v11);
      v28 = 0LL;
      v26 = 10LL;
      goto LABEL_33;
    }
    return 0;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v32 = v11 + 4;
    goto LABEL_63;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v32 = v11 + 28;
    goto LABEL_63;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v32 = v11 + 60;
    goto LABEL_63;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    v32 = v11 + 68;
    goto LABEL_63;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
    if ( !LangId )
      UserDefaultLCID = GetUserDefaultLCID();
    if ( !GetLocaleInfoW(UserDefaultLCID, 0x59u, &LCData, 80) )
    {
      v30 = UserDefaultLCID & 0x3FF | 0x400;
      if ( v30 != UserDefaultLCID )
        GetLocaleInfoW(v30, 0x59u, &LCData, 80);
    }
    if ( !LCData )
      return 0;
    if ( StringCchCatW(&LCData, 0x50uLL, L"-") < 0
      || StringCchCatW(&LCData, 0x50uLL, (STRSAFE_LPCWSTR)(104LL * v15 + v11 + 60)) < 0 )
    {
      goto LABEL_44;
    }
    _wcslwr(&LCData);
    goto LABEL_34;
  }
  v23 = v22 - 1;
  if ( v23 )
  {
    if ( v23 == 1 )
    {
LABEL_52:
      StringTableEntry = GetStringTableEntry((unsigned int)Location, &LCData, 80LL, 5LL);
      if ( StringTableEntry )
        goto LABEL_53;
LABEL_76:
      v31 = 87;
      goto LABEL_77;
    }
LABEL_61:
    v31 = 1004;
    goto LABEL_77;
  }
  if ( !LangId )
    UserDefaultLCID = GetUserDefaultLCID();
  GeoLCID = GetGeoLCID((unsigned int)Location, UserDefaultLCID);
  if ( !GeoLCID )
  {
    v25 = UserDefaultLCID;
    LOWORD(v25) = UserDefaultLCID & 0x3FF | 0x400;
    if ( (_WORD)v25 == UserDefaultLCID || (GeoLCID = GetGeoLCID((unsigned int)Location, v25)) == 0 )
    {
      GeoLCID = UserDefaultLCID;
      if ( (UserDefaultLCID & 0xFC00) == 0 )
        GeoLCID = UserDefaultLCID | 0x400;
      if ( !GeoLCID )
        return 0;
    }
  }
  v26 = 16LL;
  v27 = GeoLCID;
  v28 = 8LL;
LABEL_33:
  NlsConvertIntegerToString(v27, v26, v28, &LCData, 80);
LABEL_34:
  p_LCData = &LCData;
LABEL_69:
  StringTableEntry = NlsStrLenW(p_LCData);
LABEL_70:
  v42 = StringTableEntry + 1;
  if ( !(_DWORD)v7 )
    return v42;
  if ( (int)v7 < v42 )
  {
LABEL_44:
    v31 = 122;
LABEL_77:
    RtlSetLastWin32Error(v31);
    return 0;
  }
  if ( StringCchCopyNW(pszDest, v7, v35, v42 - 1) >= 0 )
    return v42;
  return v8;
}
