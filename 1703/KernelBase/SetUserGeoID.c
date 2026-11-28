/*
 * XREFs of SetUserGeoID @ 0x1800C05B0
 * Callers:
 *     <none>
 * Callees:
 *     WriteRegistryFailureEvent @ 0x1800044E8 (WriteRegistryFailureEvent.c)
 *     NlsWriteEtwEvent @ 0x180004620 (NlsWriteEtwEvent.c)
 *     SetRegValue @ 0x180008818 (SetRegValue.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180031F90 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180032060 (CloseGlobalizationUserSettingsKey.c)
 *     NlsConvertIntegerToString @ 0x180032A14 (NlsConvertIntegerToString.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     CheckGroupPolicyEnabled @ 0x1800B4900 (CheckGroupPolicyEnabled.c)
 *     NlsEventDataDescCreate @ 0x1800BE950 (NlsEventDataDescCreate.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  int v1; // edi
  __int64 v2; // rbx
  ULONG v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v6; // edx
  signed int v7; // eax
  int v9; // eax
  const WCHAR *v10; // rdi
  __int64 v11; // rcx
  WCHAR *v12; // rdx
  int v13; // r8d
  __int64 v14; // rdx
  int v15; // r10d
  WCHAR *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  char *v19; // rdx
  WCHAR v20; // r9
  NTSTATUS v21; // ebx
  int v22; // edx
  int v23; // eax
  BOOL v24; // ebx
  signed int Buffer; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v28; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v29; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v32[16]; // [rsp+A8h] [rbp-58h] BYREF
  char v33[16]; // [rsp+B8h] [rbp-48h] BYREF
  signed int *p_Buffer; // [rsp+C8h] [rbp-38h]
  __int64 v35; // [rsp+D0h] [rbp-30h]
  wchar_t v36[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR SourceString[512]; // [rsp+2F0h] [rbp+1F0h] BYREF

  Buffer = GeoId;
  KeyHandle = 0LL;
  memset_0(v36, 0, 0x208uLL);
  v1 = dword_180218F10;
  v2 = qword_180218F18;
  if ( (unsigned int)CheckGroupPolicyEnabled(L"PreventGeoIdChange", 1) )
  {
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_GEO_ID_CHANGE, 0, 0LL);
    v3 = 1260;
LABEL_10:
    RtlSetLastWin32Error(v3);
    return 0;
  }
  v4 = v1 - 1;
  v5 = 0;
  v6 = (v1 - 1) >> 1;
  if ( v1 - 1 < 0 )
    goto LABEL_9;
  while ( 1 )
  {
    v7 = *(_DWORD *)(104LL * v6 + v2);
    if ( Buffer == v7 )
      break;
    if ( Buffer >= v7 )
      v5 = v6 + 1;
    else
      v4 = v6 - 1;
    v6 = (v4 + v5) >> 1;
    if ( v5 > v4 )
      goto LABEL_9;
  }
  v9 = *(_DWORD *)(104LL * v6 + v2 + 52);
  if ( v9 == 14 )
  {
    v10 = L"Region";
  }
  else
  {
    if ( v9 != 16 )
    {
LABEL_51:
      v3 = 1359;
      goto LABEL_10;
    }
    v10 = L"Nation";
  }
  if ( v5 > v4 )
  {
LABEL_9:
    v3 = 87;
    goto LABEL_10;
  }
  v28 = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v28) < 0 )
    goto LABEL_51;
  SourceString[0] = 0;
  v11 = 512LL;
  v12 = SourceString;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v13 = -2147024809;
  if ( v11 )
  {
    v13 = 0;
    v14 = 512 - v11;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v13 < 0 )
    goto LABEL_49;
  v15 = 0;
  v16 = &SourceString[v14];
  v17 = 512 - v14;
  if ( 512 == v14 )
    goto LABEL_31;
  v18 = 2147483646LL;
  v19 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v16);
  while ( v18 )
  {
    v20 = *(WCHAR *)((char *)v16 + (_QWORD)v19);
    if ( !v20 )
      break;
    *v16 = v20;
    --v18;
    ++v16;
    if ( !--v17 )
      goto LABEL_31;
  }
  if ( !v17 )
  {
LABEL_31:
    --v16;
    v15 = -2147024774;
  }
  *v16 = 0;
  if ( v15 < 0 )
  {
LABEL_49:
    if ( v28 )
      CloseGlobalizationUserSettingsKey((char *)v28);
    goto LABEL_51;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = v28;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v21 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v21 < 0 )
    v21 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( v28 )
    CloseGlobalizationUserSettingsKey((char *)v28);
  if ( v21 >= 0 )
  {
    if ( Disposition != 1 )
      goto LABEL_42;
    v22 = 1073741833;
  }
  else
  {
    KeyHandle = 0LL;
    v22 = v21;
  }
  WriteRegistryFailureEvent((__int64)SourceString, v22);
LABEL_42:
  if ( v21 < 0 )
    goto LABEL_51;
  NlsConvertIntegerToString(Buffer, 0xAu, 0, v36, 0x104u);
  v23 = NlsStrLenW(v36);
  v24 = SetRegValue(KeyHandle, v10, v36, 2 * v23 + 2) == 0;
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v24 )
  {
    NlsEventDataDescCreate((__int64)v32, 1, &v29, 4u);
    NlsEventDataDescCreate((__int64)v33, 0, v36, 0x208u);
    v35 = 4LL;
    p_Buffer = &Buffer;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_SET_USER_GEO_ID, 3u, (_EVENT_DATA_DESCRIPTOR *)v32);
    RtlPublishWnfStateData(WNF_NLS_GEOID_CHANGED, 0LL, &Buffer, 4u, 0LL);
  }
  else
  {
    RtlSetLastWin32Error(0x54Fu);
  }
  return v24;
}
