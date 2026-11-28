/*
 * XREFs of CheckGroupPolicyEnabled @ 0x1800B4900
 * Callers:
 *     NlsCheckPolicy @ 0x1800B61C0 (NlsCheckPolicy.c)
 *     SetLocaleInfoW @ 0x1800B7A30 (SetLocaleInfoW.c)
 *     NlsSetUserLocale @ 0x1800BF13C (NlsSetUserLocale.c)
 *     SetUserGeoID @ 0x1800C05B0 (SetUserGeoID.c)
 * Callees:
 *     QueryRegValue @ 0x180031E08 (QueryRegValue.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180031F90 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180032060 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall CheckGroupPolicyEnabled(const WCHAR *a1, int a2)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rsi
  int v4; // r12d
  WCHAR *v5; // rcx
  unsigned int v6; // r15d
  __int64 v7; // r8
  int v8; // r9d
  WCHAR v9; // ax
  int v10; // r14d
  __int64 v11; // rax
  WCHAR *v12; // rcx
  int v13; // edx
  __int64 v14; // rcx
  WCHAR *v15; // rax
  int v16; // r10d
  __int64 v17; // rdx
  __int64 v18; // r8
  char *v19; // r9
  WCHAR v20; // cx
  NTSTATUS v21; // esi
  bool v22; // sf
  bool v23; // zf
  WCHAR *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // r8d
  WCHAR *v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rdx
  char *v31; // r13
  WCHAR v32; // cx
  NTSTATUS v33; // edi
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v36; // [rsp+38h] [rbp-C8h] BYREF
  char *v37; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+48h] [rbp-B8h]
  char *v39; // [rsp+50h] [rbp-B0h]
  _UNICODE_STRING v40; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  WCHAR SourceString[512]; // [rsp+B0h] [rbp-50h] BYREF
  char v44; // [rsp+4B0h] [rbp+3B0h] BYREF

  v2 = 0;
  LODWORD(v36) = a2;
  *(_QWORD *)&v40.Length = a1;
  v37 = &v44;
  KeyHandle = 0LL;
  v39 = 0LL;
  v3 = a1;
  v4 = 0;
  v5 = SourceString;
  v6 = 0;
  v7 = 512LL;
  v8 = 0;
  while ( v7 != -2147483134 )
  {
    v9 = *(WCHAR *)((char *)v5 + (char *)L"\\Registry\\Machine\\" - (char *)SourceString);
    if ( !v9 )
      break;
    *v5++ = v9;
    if ( !--v7 )
    {
      --v5;
      v8 = -2147024774;
      break;
    }
  }
  *v5 = 0;
  v10 = -2147024809;
  if ( v8 >= 0 )
  {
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
    if ( v13 >= 0 )
    {
      v15 = &SourceString[v14];
      v16 = 0;
      v17 = 512 - v14;
      if ( v14 == 512 )
        goto LABEL_21;
      v18 = 2147483646LL;
      v19 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v15);
      while ( v18 )
      {
        v20 = *(WCHAR *)((char *)v15 + (_QWORD)v19);
        if ( !v20 )
          break;
        *v15 = v20;
        --v18;
        ++v15;
        if ( !--v17 )
          goto LABEL_21;
      }
      if ( !v17 )
      {
LABEL_21:
        --v15;
        v16 = -2147024774;
      }
      *v15 = 0;
      if ( v16 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = v39;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v38 = 0;
        v21 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( v39 )
          CloseGlobalizationUserSettingsKey(v39);
        v22 = v21 < 0;
        v3 = *(const WCHAR **)&v40.Length;
        if ( !v22 )
        {
          if ( (int)QueryRegValue(KeyHandle, *(const WCHAR **)&v40.Length, (void **)&v37, 0x214u, 4, 0LL) >= 0 )
          {
            v4 = 1;
            v6 = *(_DWORD *)&v37[*((unsigned int *)v37 + 2)];
          }
          NtClose(KeyHandle);
        }
        KeyHandle = 0LL;
      }
    }
  }
  if ( !(_DWORD)v36 )
    goto LABEL_58;
  if ( !v4 || (v23 = v6 == 1, v6 > 1) )
  {
    v36 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, 0LL, &v40, &v36) >= 0 )
    {
      SourceString[0] = 0;
      v24 = SourceString;
      v25 = 512LL;
      do
      {
        if ( !*v24 )
          break;
        ++v24;
        --v25;
      }
      while ( v25 );
      if ( v25 )
      {
        v10 = 0;
        v26 = 512 - v25;
      }
      else
      {
        v26 = 0LL;
      }
      if ( v10 < 0 )
        goto LABEL_56;
      v27 = 0;
      v28 = &SourceString[v26];
      v29 = 512 - v26;
      if ( 512 == v26 )
        goto LABEL_48;
      v30 = 2147483646LL;
      v31 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v28);
      while ( v30 )
      {
        v32 = *(_WORD *)&v31[(_QWORD)v28];
        if ( !v32 )
          break;
        *v28 = v32;
        --v30;
        ++v28;
        if ( !--v29 )
          goto LABEL_48;
      }
      if ( !v29 )
      {
LABEL_48:
        --v28;
        v27 = -2147024774;
      }
      *v28 = 0;
      if ( v27 < 0 )
      {
LABEL_56:
        if ( v36 )
          CloseGlobalizationUserSettingsKey((char *)v36);
      }
      else
      {
        RtlInitUnicodeString(&v40, SourceString);
        ObjectAttributes.RootDirectory = v36;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &v40;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v38 = 0;
        v33 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( v36 )
          CloseGlobalizationUserSettingsKey((char *)v36);
        if ( v33 >= 0 )
        {
          if ( (int)QueryRegValue(KeyHandle, v3, (void **)&v37, 0x214u, 4, 0LL) >= 0 )
            v6 = *(_DWORD *)&v37[*((unsigned int *)v37 + 2)];
          NtClose(KeyHandle);
        }
      }
    }
LABEL_58:
    v23 = v6 == 1;
  }
  LOBYTE(v2) = v23;
  return v2;
}
