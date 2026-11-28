/*
 * XREFs of GetUserGeoID @ 0x1800731C0
 * Callers:
 *     <none>
 * Callees:
 *     WriteRegistryFailureEvent @ 0x180005BA0 (WriteRegistryFailureEvent.c)
 *     QueryRegValue @ 0x1800301C0 (QueryRegValue.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180030350 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

GEOID __stdcall GetUserGeoID(GEOCLASS GeoClass)
{
  GEOID v1; // edi
  const WCHAR *v2; // rsi
  int v3; // ebx
  __int64 v4; // rcx
  WCHAR *v5; // rax
  int v6; // r10d
  WCHAR *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  char *v10; // r9
  WCHAR v11; // dx
  unsigned int v12; // ecx
  size_t v13; // rdx
  HANDLE v15; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t pszDest[80]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+130h] [rbp+30h] BYREF
  char v22; // [rsp+530h] [rbp+430h] BYREF

  v1 = -1;
  KeyHandle = 0LL;
  if ( GeoClass == 14 )
  {
    v2 = L"Region";
  }
  else
  {
    if ( GeoClass != 16 )
      return v1;
    v2 = L"Nation";
  }
  v15 = 0LL;
  v3 = OpenGlobalizationUserSettingsKey(0x2000000u, 1LL, 0LL, &DestinationString, &v15);
  if ( v3 >= 0 )
  {
    SourceString[0] = 0;
    v4 = 512LL;
    v5 = SourceString;
    while ( *v5 )
    {
      ++v5;
      if ( !--v4 )
        goto LABEL_31;
    }
    v6 = 0;
    v7 = &SourceString[512 - v4];
    v8 = v4;
    v9 = 2147483646LL;
    v10 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v7);
    while ( v9 )
    {
      v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
      if ( !v11 )
        break;
      *v7 = v11;
      --v9;
      ++v7;
      if ( !--v8 )
      {
        --v7;
        v6 = -2147024774;
        break;
      }
    }
    *v7 = 0;
    if ( v6 < 0 )
    {
LABEL_31:
      if ( v15 )
        CloseGlobalizationUserSettingsKey((char *)v15);
      goto LABEL_33;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = v15;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v17 = 0;
    v3 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v15 )
      CloseGlobalizationUserSettingsKey((char *)v15);
    if ( v3 < 0 )
    {
      KeyHandle = 0LL;
      WriteRegistryFailureEvent((__int64)SourceString, v3);
    }
    else if ( v17 == 1 )
    {
      WriteRegistryFailureEvent((__int64)SourceString, 1073741833);
    }
  }
  if ( v3 )
  {
LABEL_33:
    RtlSetLastWin32Error(0x3F1u);
  }
  else
  {
    v15 = &v22;
    if ( (int)QueryRegValue(KeyHandle, v2, &v15, 0x214u, 1, 0LL) >= 0 )
    {
      v12 = *((_DWORD *)v15 + 3);
      if ( v12 > 2 )
      {
        if ( (v12 & 0xFFFFFFFE) > 0xA0 )
          v13 = 80LL;
        else
          v13 = (unsigned __int64)v12 >> 1;
        StringCchCopyW(pszDest, v13, (STRSAFE_LPCWSTR)((char *)v15 + *((unsigned int *)v15 + 2)));
        v1 = _wtol(pszDest);
      }
    }
    if ( KeyHandle )
      NtClose(KeyHandle);
  }
  return v1;
}
