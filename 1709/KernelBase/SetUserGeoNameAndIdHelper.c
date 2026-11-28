/*
 * XREFs of SetUserGeoNameAndIdHelper @ 0x1800C32B8
 * Callers:
 *     SetUserGeoID @ 0x1800C32A0 (SetUserGeoID.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x180005BA0 (WriteRegistryFailureEvent.c)
 *     NlsWriteEtwEvent @ 0x180005CD0 (NlsWriteEtwEvent.c)
 *     SetRegValue @ 0x1800227DC (SetRegValue.c)
 *     NlsConvertIntegerToString @ 0x18002C4DC (NlsConvertIntegerToString.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180030350 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     CheckGroupPolicyEnabled @ 0x1800B6B00 (CheckGroupPolicyEnabled.c)
 *     NlsEventDataDescCreate @ 0x1800C17C0 (NlsEventDataDescCreate.c)
 */

_BOOL8 __fastcall SetUserGeoNameAndIdHelper(_WORD *Buffer)
{
  __int64 v3; // rcx
  WCHAR *v4; // rdx
  __int64 v5; // rdx
  int v6; // r10d
  WCHAR *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  char *v10; // rdx
  WCHAR v11; // r9
  NTSTATUS v12; // ebx
  int v13; // edx
  WCHAR *v14; // r10
  unsigned __int16 v15; // ax
  int v16; // eax
  void *v17; // r10
  BOOL v18; // ebx
  int v19; // eax
  const WCHAR *v20; // rdx
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v23; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  wchar_t v26[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[512]; // [rsp+2B0h] [rbp+1B0h] BYREF

  KeyHandle = 0LL;
  memset_0(v26, 0, 0x208uLL);
  if ( (unsigned int)CheckGroupPolicyEnabled(L"PreventGeoIdChange", 1) )
  {
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_GEO_ID_CHANGE, 0, 0LL);
    RtlSetLastWin32Error(0x4ECu);
    return 0LL;
  }
  if ( !Buffer )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v23 = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v23) < 0 )
    goto LABEL_48;
  SourceString[0] = 0;
  v3 = 512LL;
  v4 = SourceString;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  if ( v3 )
    v5 = 512 - v3;
  else
    v5 = 0LL;
  if ( !v3 )
    goto LABEL_46;
  v6 = 0;
  v7 = &SourceString[v5];
  v8 = 512 - v5;
  if ( 512 == v5 )
    goto LABEL_20;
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
      goto LABEL_20;
  }
  if ( !v8 )
  {
LABEL_20:
    --v7;
    v6 = -2147024774;
  }
  *v7 = 0;
  if ( v6 < 0 )
  {
LABEL_46:
    if ( v23 )
      CloseGlobalizationUserSettingsKey((char *)v23);
    goto LABEL_48;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = v23;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v12 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v12 < 0 )
    v12 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( v23 )
    CloseGlobalizationUserSettingsKey((char *)v23);
  if ( v12 >= 0 )
  {
    if ( Disposition != 1 )
      goto LABEL_31;
    v13 = 1073741833;
  }
  else
  {
    KeyHandle = 0LL;
    v13 = v12;
  }
  WriteRegistryFailureEvent((__int64)SourceString, v13);
LABEL_31:
  if ( v12 < 0 )
  {
LABEL_48:
    RtlSetLastWin32Error(0x54Fu);
    return 0LL;
  }
  v14 = Buffer + 30;
  if ( Buffer[30] == 88 && Buffer[31] == 88 )
  {
    v15 = Buffer[38];
    if ( v15 )
    {
      NlsConvertIntegerToString(v15, 0xAu, 3u, v26, 0x104u);
      v14 = v26;
    }
  }
  v16 = NlsStrLenW(v14);
  v18 = SetRegValue(KeyHandle, L"Name", v17, 2 * v16 + 2) == 0;
  NlsConvertIntegerToString(*(_DWORD *)Buffer, 0xAu, 0, v26, 0x104u);
  v19 = NlsStrLenW(v26);
  v20 = L"Region";
  if ( *((_DWORD *)Buffer + 13) == 16 )
    v20 = L"Nation";
  if ( SetRegValue(KeyHandle, v20, v26, 2 * v19 + 2) )
    v18 = 0;
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v18 )
  {
    NlsEventDataDescCreate((__int64)&ObjectAttributes, 1, (WCHAR *)&Disposition, 4u);
    NlsEventDataDescCreate((__int64)&ObjectAttributes.ObjectName, 0, v26, 0x208u);
    ObjectAttributes.SecurityDescriptor = Buffer;
    ObjectAttributes.SecurityQualityOfService = (PVOID)4;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_SET_USER_GEO_ID, 3u, (_EVENT_DATA_DESCRIPTOR *)&ObjectAttributes);
    RtlPublishWnfStateData(WNF_NLS_GEOID_CHANGED, 0LL, Buffer, 4u, 0LL);
  }
  else
  {
    RtlSetLastWin32Error(0x54Fu);
  }
  return v18;
}
