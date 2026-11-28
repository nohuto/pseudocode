/*
 * XREFs of SetTwoDigitYearInfo @ 0x1800BA240
 * Callers:
 *     SetCalendarInfoW @ 0x1800B9220 (SetCalendarInfoW.c)
 * Callees:
 *     WriteRegistryFailureEvent @ 0x180005BA0 (WriteRegistryFailureEvent.c)
 *     SetRegValue @ 0x1800227DC (SetRegValue.c)
 *     NlsConvertIntegerToString @ 0x18002C4DC (NlsConvertIntegerToString.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180030350 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall SetTwoDigitYearInfo(ULONG a1, void *a2, int a3)
{
  unsigned int v3; // edi
  WCHAR *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  WCHAR *v10; // rax
  int v11; // r10d
  __int64 v12; // rdx
  __int64 v13; // r8
  char *v14; // r9
  WCHAR v15; // cx
  NTSTATUS v16; // esi
  int v17; // edx
  WCHAR *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  WCHAR *v21; // rax
  int v22; // r10d
  __int64 v23; // rdx
  __int64 v24; // r8
  char *v25; // r9
  WCHAR v26; // cx
  NTSTATUS v27; // esi
  int v28; // edx
  WCHAR *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // r8d
  WCHAR *v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rdx
  char *v36; // r12
  WCHAR v37; // cx
  NTSTATUS v38; // ebx
  int v39; // edx
  ULONG v40; // esi
  NTSTATUS v41; // ebx
  ULONG v42; // r9d
  const WCHAR *v43; // rdx
  DWORD v44; // ecx
  char *v46; // rcx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v49; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  char ApiMessage[64]; // [rsp+A0h] [rbp-60h] BYREF
  int v53; // [rsp+E0h] [rbp-20h]
  WCHAR SourceString[512]; // [rsp+250h] [rbp+150h] BYREF
  wchar_t v55[264]; // [rsp+650h] [rbp+550h] BYREF

  v3 = 0;
  KeyHandle = 0LL;
  v49 = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v49) < 0 )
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
  if ( v8 )
    v9 = 512 - v8;
  else
    v9 = 0LL;
  if ( !v8 )
    goto LABEL_29;
  v10 = &SourceString[v9];
  v11 = 0;
  v12 = 512 - v9;
  if ( v9 == 512 )
    goto LABEL_16;
  v13 = 2147483646LL;
  v14 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v10);
  while ( v13 )
  {
    v15 = *(_WORD *)&v14[(_QWORD)v10];
    if ( !v15 )
      break;
    *v10 = v15;
    --v13;
    ++v10;
    if ( !--v12 )
      goto LABEL_16;
  }
  if ( !v12 )
  {
LABEL_16:
    --v10;
    v11 = -2147024774;
  }
  *v10 = 0;
  if ( v11 < 0 )
  {
LABEL_29:
    if ( v49 )
      CloseGlobalizationUserSettingsKey((char *)v49);
LABEL_31:
    v49 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v49) < 0 )
      goto LABEL_105;
    SourceString[0] = 0;
    v18 = SourceString;
    v19 = 512LL;
    do
    {
      if ( !*v18 )
        break;
      ++v18;
      --v19;
    }
    while ( v19 );
    if ( v19 )
      v20 = 512 - v19;
    else
      v20 = 0LL;
    if ( !v19 )
      goto LABEL_103;
    v21 = &SourceString[v20];
    v22 = 0;
    v23 = 512 - v20;
    if ( v20 == 512 )
      goto LABEL_46;
    v24 = 2147483646LL;
    v25 = (char *)((char *)L"Control Panel\\International\\Calendars" - (char *)v21);
    while ( v24 )
    {
      v26 = *(_WORD *)&v25[(_QWORD)v21];
      if ( !v26 )
        break;
      *v21 = v26;
      --v24;
      ++v21;
      if ( !--v23 )
        goto LABEL_46;
    }
    if ( !v23 )
    {
LABEL_46:
      --v21;
      v22 = -2147024774;
    }
    *v21 = 0;
    if ( v22 < 0 )
    {
LABEL_103:
      v46 = (char *)v49;
      if ( !v49 )
        goto LABEL_105;
      goto LABEL_104;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = v49;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    Disposition = 0;
    v27 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
    if ( v27 < 0 )
      v27 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( v49 )
      CloseGlobalizationUserSettingsKey((char *)v49);
    if ( v27 >= 0 )
    {
      if ( Disposition != 1 )
        goto LABEL_57;
      v28 = 1073741833;
    }
    else
    {
      KeyHandle = 0LL;
      v28 = v27;
    }
    WriteRegistryFailureEvent((__int64)SourceString, v28);
LABEL_57:
    if ( v27 < 0 )
      goto LABEL_105;
    NtClose(KeyHandle);
    v49 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v49) < 0 )
      goto LABEL_105;
    SourceString[0] = 0;
    v29 = SourceString;
    v30 = 512LL;
    do
    {
      if ( !*v29 )
        break;
      ++v29;
      --v30;
    }
    while ( v30 );
    if ( v30 )
      v31 = 512 - v30;
    else
      v31 = 0LL;
    if ( v30 )
    {
      v32 = 0;
      v33 = &SourceString[v31];
      v34 = 512 - v31;
      if ( 512 == v31 )
        goto LABEL_73;
      v35 = 2147483646LL;
      v36 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v33);
      while ( v35 )
      {
        v37 = *(_WORD *)&v36[(_QWORD)v33];
        if ( !v37 )
          break;
        *v33 = v37;
        --v35;
        ++v33;
        if ( !--v34 )
          goto LABEL_73;
      }
      if ( !v34 )
      {
LABEL_73:
        --v33;
        v32 = -2147024774;
      }
      *v33 = 0;
      if ( v32 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = v49;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition = 0;
        v38 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
        if ( v38 < 0 )
          v38 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( v49 )
          CloseGlobalizationUserSettingsKey((char *)v49);
        if ( v38 >= 0 )
        {
          if ( Disposition != 1 )
            goto LABEL_84;
          v39 = 1073741833;
        }
        else
        {
          KeyHandle = 0LL;
          v39 = v38;
        }
        WriteRegistryFailureEvent((__int64)SourceString, v39);
LABEL_84:
        if ( v38 >= 0 )
          goto LABEL_85;
LABEL_105:
        v44 = 1359;
        goto LABEL_106;
      }
    }
    v46 = (char *)v49;
    if ( !v49 )
      goto LABEL_105;
LABEL_104:
    CloseGlobalizationUserSettingsKey(v46);
    goto LABEL_105;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = v49;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v16 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v16 < 0 )
    v16 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( v49 )
    CloseGlobalizationUserSettingsKey((char *)v49);
  if ( v16 >= 0 )
  {
    if ( Disposition != 1 )
      goto LABEL_27;
    v17 = 1073741833;
  }
  else
  {
    KeyHandle = 0LL;
    v17 = v16;
  }
  WriteRegistryFailureEvent((__int64)SourceString, v17);
LABEL_27:
  if ( v16 < 0 )
    goto LABEL_31;
LABEL_85:
  if ( !a1 || a1 > 2 && a1 - 9 > 3 )
  {
    if ( !NlsConvertIntegerToString(a1, 0xAu, 0, v55, 0x104u) )
    {
      v42 = 2 * a3;
      v43 = v55;
      goto LABEL_97;
    }
    NtClose(KeyHandle);
    v44 = 87;
LABEL_106:
    SetLastError_0(v44);
    return 0LL;
  }
  v40 = 2 * a3;
  v41 = SetRegValue(KeyHandle, L"1", a2, 2 * a3);
  if ( v41 >= 0 )
  {
    v41 = SetRegValue(KeyHandle, L"2", a2, v40);
    if ( v41 >= 0 )
    {
      v41 = SetRegValue(KeyHandle, L"9", a2, v40);
      if ( v41 >= 0 )
      {
        v41 = SetRegValue(KeyHandle, L"10", a2, v40);
        if ( v41 >= 0 )
        {
          v41 = SetRegValue(KeyHandle, L"11", a2, v40);
          if ( v41 >= 0 )
          {
            v42 = 2 * a3;
            v43 = L"12";
LABEL_97:
            v41 = SetRegValue(KeyHandle, v43, a2, v42);
          }
        }
      }
    }
  }
  if ( !v41 )
  {
    v53 = 0;
    CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  }
  NtClose(KeyHandle);
  LOBYTE(v3) = v41 == 0;
  return v3;
}
