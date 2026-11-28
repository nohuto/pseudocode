/*
 * XREFs of GetGeoInfoW @ 0x1800273F0
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoWorker @ 0x1800274CC (GetGeoInfoWorker.c)
 *     StringCchCopyNW @ 0x180027AA8 (StringCchCopyNW.c)
 *     GetGeoInfoFromGeoId @ 0x180027B48 (GetGeoInfoFromGeoId.c)
 *     NlsConvertIntegerToString @ 0x18002C4DC (NlsConvertIntegerToString.c)
 *     GetLocaleInfoW @ 0x180031C20 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     GetUserDefaultLCID @ 0x18005D0A0 (GetUserDefaultLCID.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180060330 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  size_t v6; // rbp
  unsigned __int16 UserDefaultLCID; // r14
  __int64 v10; // rax
  const unsigned __int16 *GeoInfoFromGeoId; // rbx
  ULONG v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  WCHAR *v19; // rcx
  int v20; // edi
  __int64 v21; // rdx
  WCHAR *v22; // rax
  int v23; // r10d
  __int64 v24; // rcx
  __int64 v25; // r8
  char *v26; // rdx
  WCHAR v27; // r9
  int v28; // eax
  int v29; // ebx
  int v30[4]; // [rsp+30h] [rbp-E8h] BYREF
  wchar_t LCData[80]; // [rsp+40h] [rbp-D8h] BYREF

  v6 = cchData;
  memset_0(LCData, 0, sizeof(LCData));
  UserDefaultLCID = LangId;
  v30[0] = LangId;
  v10 = NlsValidateLocale(v30, 0LL);
  if ( (v6 & 0x80000000) != 0LL || !lpGeoData && (int)v6 > 0 || !v10 )
  {
    v13 = 87;
LABEL_46:
    RtlSetLastWin32Error(v13);
    return 0;
  }
  GeoInfoFromGeoId = (const unsigned __int16 *)GetGeoInfoFromGeoId((unsigned int)Location);
  if ( !GeoInfoFromGeoId )
    return 0;
  if ( GeoType == 1 )
  {
    if ( *((_DWORD *)GeoInfoFromGeoId + 13) != 16 )
      return 0;
    v14 = *(unsigned int *)GeoInfoFromGeoId;
    v15 = 0LL;
    goto LABEL_49;
  }
  if ( GeoType != 6 )
  {
    if ( GeoType == 7 )
    {
      if ( !LangId )
        UserDefaultLCID = GetUserDefaultLCID();
      v14 = UserDefaultLCID;
      if ( UserDefaultLCID < 0x400u )
        v14 = UserDefaultLCID | 0x400u;
      if ( !(_DWORD)v14 )
        return 0;
      v16 = 16LL;
      v15 = 8LL;
      goto LABEL_50;
    }
    if ( GeoType != 13 )
      return GetGeoInfoWorker(GeoInfoFromGeoId, GeoType, lpGeoData, (unsigned int)v6);
    v14 = *((unsigned int *)GeoInfoFromGeoId + 14);
    v15 = 3LL;
LABEL_49:
    v16 = 10LL;
LABEL_50:
    NlsConvertIntegerToString(v14, v16, v15, LCData, 80);
    v20 = 0;
    goto LABEL_51;
  }
  if ( !LangId )
    UserDefaultLCID = GetUserDefaultLCID();
  if ( !GetLocaleInfoW(UserDefaultLCID, 0x59u, LCData, 80) )
  {
    v17 = UserDefaultLCID & 0x3FF | 0x400;
    if ( v17 != UserDefaultLCID )
      GetLocaleInfoW(v17, 0x59u, LCData, 80);
  }
  if ( !LCData[0] )
    return 0;
  v18 = 80LL;
  v19 = LCData;
  do
  {
    if ( !*v19 )
      break;
    ++v19;
    --v18;
  }
  while ( v18 );
  v20 = 0;
  if ( v18 )
    v21 = 80 - v18;
  else
    v21 = 0LL;
  if ( !v18 )
    goto LABEL_45;
  v22 = &LCData[v21];
  v23 = 0;
  v24 = 80 - v21;
  if ( v21 == 80 )
    goto LABEL_41;
  v25 = 2147483646LL;
  v26 = (char *)((char *)L"-" - (char *)v22);
  while ( v25 )
  {
    v27 = *(WCHAR *)((char *)v22 + (_QWORD)v26);
    if ( !v27 )
      break;
    *v22 = v27;
    --v25;
    ++v22;
    if ( !--v24 )
      goto LABEL_41;
  }
  if ( !v24 )
  {
LABEL_41:
    --v22;
    v23 = -2147024774;
  }
  *v22 = 0;
  if ( v23 < 0 || (int)StringCchCatW(LCData, 0x50uLL, GeoInfoFromGeoId + 30) < 0 )
    goto LABEL_45;
  _wcslwr(LCData);
LABEL_51:
  v28 = NlsStrLenW(LCData);
  v29 = v28 + 1;
  if ( !(_DWORD)v6 )
    return v28 + 1;
  if ( (int)v6 < v29 )
  {
LABEL_45:
    v13 = 122;
    goto LABEL_46;
  }
  if ( StringCchCopyNW(lpGeoData, v6, LCData, v28) >= 0 )
    return v29;
  return v20;
}
