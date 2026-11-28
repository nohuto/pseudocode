/*
 * XREFs of CheckGroupPolicyEnabled @ 0x1800B6B00
 * Callers:
 *     NlsCheckPolicy @ 0x1800B8780 (NlsCheckPolicy.c)
 *     SetLocaleInfoW @ 0x1800BA020 (SetLocaleInfoW.c)
 *     NlsSetUserLocale @ 0x1800C1FA0 (NlsSetUserLocale.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800C32B8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     QueryRegValue @ 0x1800301C0 (QueryRegValue.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180030350 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180030420 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall CheckGroupPolicyEnabled(const WCHAR *a1, int a2)
{
  unsigned int v2; // ebx
  const WCHAR *v4; // rsi
  int v5; // r15d
  WCHAR *v6; // rcx
  unsigned int v7; // r14d
  __int64 v8; // r8
  int v9; // r9d
  WCHAR v10; // ax
  __int64 v11; // rax
  WCHAR *v12; // rcx
  __int64 v13; // rcx
  WCHAR *v14; // rax
  int v15; // r10d
  __int64 v16; // rdx
  __int64 v17; // r8
  char *v18; // r9
  WCHAR v19; // cx
  NTSTATUS v20; // esi
  bool v21; // sf
  bool v22; // zf
  WCHAR *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // r8d
  WCHAR *v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rdx
  char *v30; // r12
  WCHAR v31; // cx
  NTSTATUS v32; // edi
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v35; // [rsp+38h] [rbp-C8h] BYREF
  char *v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+48h] [rbp-B8h]
  _UNICODE_STRING v38; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+A0h] [rbp-60h] BYREF
  char v42; // [rsp+4A0h] [rbp+3A0h] BYREF

  v2 = 0;
  *(_QWORD *)&v38.Length = a1;
  KeyHandle = 0LL;
  v36 = &v42;
  v35 = 0LL;
  v4 = a1;
  v5 = 0;
  v6 = SourceString;
  v7 = 0;
  v8 = 512LL;
  v9 = 0;
  while ( v8 != -2147483134 )
  {
    v10 = *(WCHAR *)((char *)v6 + (char *)L"\\Registry\\Machine\\" - (char *)SourceString);
    if ( !v10 )
      break;
    *v6++ = v10;
    if ( !--v8 )
    {
      --v6;
      v9 = -2147024774;
      break;
    }
  }
  *v6 = 0;
  if ( v9 >= 0 )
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
    v13 = v11 ? 512 - v11 : 0LL;
    if ( v11 )
    {
      v14 = &SourceString[v13];
      v15 = 0;
      v16 = 512 - v13;
      if ( v13 == 512 )
        goto LABEL_21;
      v17 = 2147483646LL;
      v18 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v14);
      while ( v17 )
      {
        v19 = *(WCHAR *)((char *)v14 + (_QWORD)v18);
        if ( !v19 )
          break;
        *v14 = v19;
        --v17;
        ++v14;
        if ( !--v16 )
          goto LABEL_21;
      }
      if ( !v16 )
      {
LABEL_21:
        --v14;
        v15 = -2147024774;
      }
      *v14 = 0;
      if ( v15 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = v35;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v37 = 0;
        v20 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( v35 )
          CloseGlobalizationUserSettingsKey((char *)v35);
        v21 = v20 < 0;
        v4 = *(const WCHAR **)&v38.Length;
        if ( !v21 )
        {
          if ( (int)QueryRegValue(KeyHandle, *(const WCHAR **)&v38.Length, (void **)&v36, 0x214u, 4, 0LL) >= 0 )
          {
            v5 = 1;
            v7 = *(_DWORD *)&v36[*((unsigned int *)v36 + 2)];
          }
          NtClose(KeyHandle);
        }
        KeyHandle = 0LL;
      }
    }
  }
  if ( !a2 )
    goto LABEL_58;
  if ( !v5 || (v22 = v7 == 1, v7 > 1) )
  {
    v35 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, 0LL, &v38, &v35) >= 0 )
    {
      SourceString[0] = 0;
      v23 = SourceString;
      v24 = 512LL;
      do
      {
        if ( !*v23 )
          break;
        ++v23;
        --v24;
      }
      while ( v24 );
      if ( v24 )
        v25 = 512 - v24;
      else
        v25 = 0LL;
      if ( !v24 )
        goto LABEL_56;
      v26 = 0;
      v27 = &SourceString[v25];
      v28 = 512 - v25;
      if ( 512 == v25 )
        goto LABEL_48;
      v29 = 2147483646LL;
      v30 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v27);
      while ( v29 )
      {
        v31 = *(WCHAR *)((char *)v27 + (_QWORD)v30);
        if ( !v31 )
          break;
        *v27 = v31;
        --v29;
        ++v27;
        if ( !--v28 )
          goto LABEL_48;
      }
      if ( !v28 )
      {
LABEL_48:
        --v27;
        v26 = -2147024774;
      }
      *v27 = 0;
      if ( v26 >= 0 )
      {
        RtlInitUnicodeString(&v38, SourceString);
        ObjectAttributes.RootDirectory = v35;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &v38;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v37 = 0;
        v32 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( v35 )
          CloseGlobalizationUserSettingsKey((char *)v35);
        if ( v32 >= 0 )
        {
          if ( (int)QueryRegValue(KeyHandle, v4, (void **)&v36, 0x214u, 4, 0LL) >= 0 )
            v7 = *(_DWORD *)&v36[*((unsigned int *)v36 + 2)];
          NtClose(KeyHandle);
        }
      }
      else
      {
LABEL_56:
        if ( v35 )
          CloseGlobalizationUserSettingsKey((char *)v35);
      }
    }
LABEL_58:
    v22 = v7 == 1;
  }
  LOBYTE(v2) = v22;
  return v2;
}
