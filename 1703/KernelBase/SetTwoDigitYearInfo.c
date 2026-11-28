/*
 * XREFs of SetTwoDigitYearInfo @ 0x1800B7C50
 * Callers:
 *     SetCalendarInfoW @ 0x1800B6C30 (SetCalendarInfoW.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x1800044E8 (WriteRegistryFailureEvent.c)
 *     SetRegValue @ 0x180008818 (SetRegValue.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180031F90 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180032060 (CloseGlobalizationUserSettingsKey.c)
 *     NlsConvertIntegerToString @ 0x180032A14 (NlsConvertIntegerToString.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall SetTwoDigitYearInfo(ULONG a1, void *a2, int a3)
{
  unsigned int v3; // ebx
  int v6; // r15d
  WCHAR *v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  WCHAR *v11; // rax
  int v12; // r10d
  __int64 v13; // rdx
  __int64 v14; // r8
  char *v15; // r9
  WCHAR v16; // cx
  NTSTATUS v17; // esi
  int v18; // edx
  WCHAR *v19; // rcx
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // rcx
  WCHAR *v23; // rax
  int v24; // r10d
  __int64 v25; // rdx
  __int64 v26; // r8
  char *v27; // r9
  WCHAR v28; // cx
  NTSTATUS v29; // esi
  int v30; // edx
  WCHAR *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // r8d
  WCHAR *v35; // rax
  __int64 v36; // rdi
  __int64 v37; // rdx
  char *v38; // r12
  WCHAR v39; // cx
  NTSTATUS v40; // edi
  int v41; // edx
  ULONG v42; // esi
  NTSTATUS v43; // edi
  ULONG v44; // r9d
  const WCHAR *v45; // rdx
  DWORD v46; // ecx
  char *v48; // rcx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v51; // [rsp+50h] [rbp-B0h] BYREF
  int v52; // [rsp+58h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  char ApiMessage[64]; // [rsp+A0h] [rbp-60h] BYREF
  int v56; // [rsp+E0h] [rbp-20h]
  WCHAR SourceString[512]; // [rsp+250h] [rbp+150h] BYREF
  wchar_t v58[264]; // [rsp+650h] [rbp+550h] BYREF

  v3 = 0;
  v52 = a3;
  KeyHandle = 0LL;
  v51 = 0LL;
  v6 = -2147024809;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v51) < 0 )
    goto LABEL_31;
  SourceString[0] = 0;
  v7 = SourceString;
  v8 = 512LL;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v8;
  }
  while ( v8 );
  v9 = -2147024809;
  if ( v8 )
  {
    v9 = 0;
    v10 = 512 - v8;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v9 < 0 )
    goto LABEL_29;
  v11 = &SourceString[v10];
  v12 = 0;
  v13 = 512 - v10;
  if ( v10 == 512 )
    goto LABEL_16;
  v14 = 2147483646LL;
  v15 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v11);
  while ( v14 )
  {
    v16 = *(_WORD *)&v15[(_QWORD)v11];
    if ( !v16 )
      break;
    *v11 = v16;
    --v14;
    ++v11;
    if ( !--v13 )
      goto LABEL_16;
  }
  if ( !v13 )
  {
LABEL_16:
    --v11;
    v12 = -2147024774;
  }
  *v11 = 0;
  if ( v12 < 0 )
  {
LABEL_29:
    if ( v51 )
      CloseGlobalizationUserSettingsKey((char *)v51);
LABEL_31:
    v51 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v51) < 0 )
      goto LABEL_105;
    SourceString[0] = 0;
    v19 = SourceString;
    v20 = 512LL;
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --v20;
    }
    while ( v20 );
    v21 = -2147024809;
    if ( v20 )
    {
      v21 = 0;
      v22 = 512 - v20;
    }
    else
    {
      v22 = 0LL;
    }
    if ( v21 < 0 )
      goto LABEL_103;
    v23 = &SourceString[v22];
    v24 = 0;
    v25 = 512 - v22;
    if ( v22 == 512 )
      goto LABEL_46;
    v26 = 2147483646LL;
    v27 = (char *)((char *)L"Control Panel\\International\\Calendars" - (char *)v23);
    while ( v26 )
    {
      v28 = *(_WORD *)&v27[(_QWORD)v23];
      if ( !v28 )
        break;
      *v23 = v28;
      --v26;
      ++v23;
      if ( !--v25 )
        goto LABEL_46;
    }
    if ( !v25 )
    {
LABEL_46:
      --v23;
      v24 = -2147024774;
    }
    *v23 = 0;
    if ( v24 < 0 )
    {
LABEL_103:
      v48 = (char *)v51;
      if ( !v51 )
        goto LABEL_105;
      goto LABEL_104;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = v51;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    Disposition = 0;
    v29 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
    if ( v29 < 0 )
      v29 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( v51 )
      CloseGlobalizationUserSettingsKey((char *)v51);
    if ( v29 >= 0 )
    {
      if ( Disposition != 1 )
        goto LABEL_57;
      v30 = 1073741833;
    }
    else
    {
      KeyHandle = 0LL;
      v30 = v29;
    }
    WriteRegistryFailureEvent((__int64)SourceString, v30);
LABEL_57:
    if ( v29 < 0 )
      goto LABEL_105;
    NtClose(KeyHandle);
    v51 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v51) < 0 )
      goto LABEL_105;
    SourceString[0] = 0;
    v31 = SourceString;
    v32 = 512LL;
    do
    {
      if ( !*v31 )
        break;
      ++v31;
      --v32;
    }
    while ( v32 );
    if ( v32 )
    {
      v6 = 0;
      v33 = 512 - v32;
    }
    else
    {
      v33 = 0LL;
    }
    if ( v6 >= 0 )
    {
      v34 = 0;
      v35 = &SourceString[v33];
      v36 = 512 - v33;
      if ( 512 == v33 )
        goto LABEL_73;
      v37 = 2147483646LL;
      v38 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v35);
      while ( v37 )
      {
        v39 = *(_WORD *)&v38[(_QWORD)v35];
        if ( !v39 )
          break;
        *v35 = v39;
        --v37;
        ++v35;
        if ( !--v36 )
          goto LABEL_73;
      }
      if ( !v36 )
      {
LABEL_73:
        --v35;
        v34 = -2147024774;
      }
      *v35 = 0;
      if ( v34 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = v51;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition = 0;
        v40 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
        if ( v40 < 0 )
          v40 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( v51 )
          CloseGlobalizationUserSettingsKey((char *)v51);
        if ( v40 >= 0 )
        {
          if ( Disposition != 1 )
            goto LABEL_84;
          v41 = 1073741833;
        }
        else
        {
          KeyHandle = 0LL;
          v41 = v40;
        }
        WriteRegistryFailureEvent((__int64)SourceString, v41);
LABEL_84:
        if ( v40 >= 0 )
          goto LABEL_85;
LABEL_105:
        v46 = 1359;
        goto LABEL_106;
      }
    }
    v48 = (char *)v51;
    if ( !v51 )
      goto LABEL_105;
LABEL_104:
    CloseGlobalizationUserSettingsKey(v48);
    goto LABEL_105;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = v51;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v17 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v17 < 0 )
    v17 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( v51 )
    CloseGlobalizationUserSettingsKey((char *)v51);
  if ( v17 >= 0 )
  {
    if ( Disposition != 1 )
      goto LABEL_27;
    v18 = 1073741833;
  }
  else
  {
    KeyHandle = 0LL;
    v18 = v17;
  }
  WriteRegistryFailureEvent((__int64)SourceString, v18);
LABEL_27:
  if ( v17 < 0 )
    goto LABEL_31;
LABEL_85:
  if ( !a1 || a1 > 2 && a1 - 9 > 3 )
  {
    if ( !NlsConvertIntegerToString(a1, 0xAu, 0, v58, 0x104u) )
    {
      v45 = v58;
      v44 = 2 * v52;
      goto LABEL_97;
    }
    NtClose(KeyHandle);
    v46 = 87;
LABEL_106:
    SetLastError_0(v46);
    return 0LL;
  }
  v42 = 2 * v52;
  v43 = SetRegValue(KeyHandle, L"1", a2, 2 * v52);
  if ( v43 >= 0 )
  {
    v43 = SetRegValue(KeyHandle, L"2", a2, v42);
    if ( v43 >= 0 )
    {
      v43 = SetRegValue(KeyHandle, L"9", a2, v42);
      if ( v43 >= 0 )
      {
        v43 = SetRegValue(KeyHandle, L"10", a2, v42);
        if ( v43 >= 0 )
        {
          v43 = SetRegValue(KeyHandle, L"11", a2, v42);
          if ( v43 >= 0 )
          {
            v44 = v42;
            v45 = L"12";
LABEL_97:
            v43 = SetRegValue(KeyHandle, v45, a2, v44);
          }
        }
      }
    }
  }
  if ( !v43 )
  {
    v56 = 0;
    CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  }
  NtClose(KeyHandle);
  LOBYTE(v3) = v43 == 0;
  return v3;
}
